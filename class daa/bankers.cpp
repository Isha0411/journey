#include <iostream>
using namespace std;

const int P = 5;
const int R = 3;

void bankerAlgorithm(int alloc[P][R], int max[P][R], int avail[R]) {
    int need[P][R];
    bool finish[P] = {false};
    int safeSeq[P];
    int count = 0;

    for (int i = 0; i < P; i++)
        for (int j = 0; j < R; j++)
            need[i][j] = max[i][j] - alloc[i][j];

    while (count < P) {
        bool found = false;
        for (int i = 0; i < P; i++) {
            if (!finish[i]) {
                bool canRun = true;
                for (int j = 0; j < R; j++) {
                    if (need[i][j] > avail[j]) {
                        canRun = false;
                        break;
                    }
                }
                if (canRun) {
                    for (int j = 0; j < R; j++)
                        avail[j] += alloc[i][j];
                    safeSeq[count++] = i;
                    finish[i] = true;
                    found = true;
                }
            }
        }
        if (!found) {
            cout << "System is not in a safe state." << endl;
            return;
        }
    }

    // Print Safe Sequence
    cout << "Safe sequence: ";
    for (int i = 0; i < P; i++) {
        cout << "P" << safeSeq[i];
        if (i != P - 1) cout << " -> ";
    }
    cout << endl;
}

int main() {
    int alloc[P][R] = { {2, 1, 0}, {3, 2, 3}, {3, 0, 2}, {3, 2, 0}, {1, 0, 1} };
    int max[P][R]   = { {5, 6, 3}, {8, 5, 6}, {4, 8, 2}, {7, 4, 3}, {4, 3, 3} };
    int avail[R]    = {15, 8, 8};

    bankerAlgorithm(alloc, max, avail);
    return 0;
}