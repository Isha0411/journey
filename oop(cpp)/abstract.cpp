#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <cctype>
#include <sstream>
#include <ctime>
#include <cstdlib>
#include <exception>
#include<random>
class Question {
protected:
    std::string questionText;
    int pointValue;
public:
    Question(const std::string& q, int p) : questionText(q), pointValue(p) {}
    virtual ~Question() {}
    virtual void displayQuestion() const = 0;
    virtual int checkAnswer(const std::string& input) const = 0;
    virtual std::string getCorrectAnswer() const = 0;
    int getPointValue() const { return pointValue; }
};
std::string trim(const std::string& str) {
    size_t first = str.find_first_not_of(" \t");
    if (first == std::string::npos) return "";
    size_t last = str.find_last_not_of(" \t");
    return str.substr(first, last - first + 1);
}
std::string toLower(std::string s) {
    for (char& c : s) {
        c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    return s;
}
std::string toUpper(std::string s) {
    for (char& c : s) {
        c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
    }
    return s;
}
class QuestionTF : public Question {
private:
    bool answer;
public:
    QuestionTF(const std::string& q, int p, bool a) : Question(q, p), answer(a) {}
    void displayQuestion() const override {
        std::cout << "Question: " << questionText << std::endl;
    }
    int checkAnswer(const std::string& input) const override {
        std::string userInput = trim(input);
        if (toUpper(userInput) == "SKIP") return 0;
        std::string low = toLower(userInput);
        if (low == "true") {
            return answer ? pointValue : -pointValue;
        } else if (low == "false") {
            return answer ? -pointValue : pointValue;
        } else {
            return -pointValue;
        }
    }
    std::string getCorrectAnswer() const override {
        return answer ? "true" : "false";
    }
};
class QuestionSA : public Question {
private:
    std::string answer;
public:
    QuestionSA(const std::string& q, int p, const std::string& a) : Question(q, p), answer(a) {}
    void displayQuestion() const override {
        std::cout << "Question: " << questionText << std::endl;
    }
    int checkAnswer(const std::string& input) const override {
        std::string userInput = trim(input);
        if (toUpper(userInput) == "SKIP") return 0;
        if (toLower(userInput) == toLower(answer)) {
            return pointValue;
        } else {
            return -pointValue;
        }
    }
    std::string getCorrectAnswer() const override {
        return answer;
    }
};
class QuestionMC : public Question {
private:
    std::vector<std::string> choices;
    char correctAnswer;
public:
    QuestionMC(const std::string& q, int p, const std::vector<std::string>& c, char ca)
        : Question(q, p), choices(c), correctAnswer(ca) {}
    void displayQuestion() const override {
        std::cout << "Question: " << questionText << std::endl;
        for (size_t i = 0; i < choices.size(); ++i) {
            char let = static_cast<char>('A' + i);
            std::cout << let << ") " << choices[i] << std::endl;
        }
    }
    int checkAnswer(const std::string& input) const override {
        std::string userInput = trim(input);
        if (toUpper(userInput) == "SKIP") return 0;
        if (userInput.length() != 1) return -pointValue;
        char u = static_cast<char>(std::toupper(static_cast<unsigned char>(userInput[0])));
        if (u < 'A' || u > static_cast<char>('A' + choices.size() - 1)) return -pointValue;
        return u == correctAnswer ? pointValue : -pointValue;
    }
    std::string getCorrectAnswer() const override {
        return std::string(1, correctAnswer);
    }
};
class Player {
private:
    std::string firstName;
    std::string lastName;
    int points;
public:
    Player(const std::string& f, const std::string& l) : firstName(f), lastName(l), points(0) {}
    void addPoints(int p) { points += p; }
    int getPoints() const { return points; }
    std::string getName() const { return firstName + " " + lastName; }
};
class QuizBowl {
public:
    static int run() {
        std::srand(static_cast<unsigned int>(std::time(nullptr)));
        std::string line;
        std::cout << "What is your first name?" << std::endl;
        std::getline(std::cin, line);
        std::string first = trim(line);
        std::cout << "What is your last name?" << std::endl;
        std::getline(std::cin, line);
        std::string last = trim(line);
        Player player(first, last);
        std::cout << "What file stores your questions?" << std::endl;
        std::getline(std::cin, line);
        std::string fileName = trim(line);
        std::vector<Question*> questions;
        std::ifstream file(fileName);
        if (!file.is_open()) {
            std::cout << "File not found." << std::endl;
            return 1;
        }
        std::getline(file, line);
        int n;
        try {
            n = std::stoi(trim(line));
        } catch (...) {
            std::cout << "Error reading file." << std::endl;
            return 1;
        }
        for (int i = 0; i < n; ++i) {
            std::getline(file, line);
            std::istringstream iss(trim(line));
            std::string type;
            int points;
            iss >> type >> points;
            std::getline(file, line);
            std::string quest = line;
            if (type == "TF") {
                std::getline(file, line);
                std::string ans = trim(line);
                bool a = (toLower(ans) == "true");
                questions.push_back(new QuestionTF(quest, points, a));
            } else if (type == "SA") {
                std::getline(file, line);
                std::string ans = trim(line);
                questions.push_back(new QuestionSA(quest, points, ans));
            } else if (type == "MC") {
                std::getline(file, line);
                int k = std::stoi(trim(line));
                std::vector<std::string> ch;
                for (int j = 0; j < k; ++j) {
                    std::getline(file, line);
                    ch.push_back(line);
                }
                std::getline(file, line);
                std::string caStr = trim(line);
                if (!caStr.empty()) {
                    char ca = static_cast<char>(std::toupper(static_cast<unsigned char>(caStr[0])));
                    questions.push_back(new QuestionMC(quest, points, ch, ca));
                }
            }
        }
        file.close();
        int maxQuestions = static_cast<int>(questions.size());
        int numQuestions = 0;
        while (true) {
            std::cout << "How many questions would you like (out of " << maxQuestions << ")?" << std::endl;
            std::getline(std::cin, line);
            try {
                numQuestions = std::stoi(trim(line));
                if (numQuestions < 1 || numQuestions > maxQuestions) {
                    if (numQuestions > maxQuestions) {
                        std::cout << "Sorry, that is too many." << std::endl;
                    } else {
                        std::cout << "Sorry, that is not valid." << std::endl;
                    }
                } else {
                    break;
                }
            } catch (...) {
                std::cout << "Sorry, that is not valid." << std::endl;
            }
        }
        std::shuffle(questions.begin(), questions.end(), std::mt19937(std::random_device{}()));
        for (int i = 0; i < numQuestions; ++i) {
            Question* q = questions[i];
            std::cout << std::endl << "Points: " << q->getPointValue() << std::endl;
            q->displayQuestion();
            std::getline(std::cin, line);
            int score = q->checkAnswer(line);
            if (score == 0) {
                std::cout << std::endl << "You have elected to skip that question." << std::endl;
            } else if (score > 0) {
                std::cout << std::endl << "Correct! You get " << score << " points." << std::endl;
            } else {
                std::cout << std::endl << "Incorrect, the answer was " << q->getCorrectAnswer() << ". You lose " << (-score) << " points." << std::endl;
            }
            player.addPoints(score);
        }
        std::cout << std::endl << player.getName() << ", your game is over!" << std::endl;
        std::cout << "Your final score is " << player.getPoints() << " points.";
        if (player.getPoints() < 0) {
            std::cout << " " << std::endl << "Better luck next time!" << std::endl;
        } else {
            std::cout << std::endl;
        }// Clean up
        for (Question* q : questions) {
            delete q;
        }
        return 0;
    }
};
int main() {
    return QuizBowl::run();
}