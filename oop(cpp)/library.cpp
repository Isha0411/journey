#include<iostream>
using namespace std;
class LibraryBook{
    private:
        string book_title,author,ISBN;
        bool status;
    public:
    LibraryBook(string title,string auth,string isbn){
        book_title=title;
        author=auth;
        ISBN=isbn;
        status=1;
    }
        void detail(){
            cout<<"\nTitle: "<<book_title<<"\nAuthor: "<<author<<"\nISBN: "<<ISBN<<"\nStatus: "<<status;
        }
        bool status(){
            if(status){
                cout<<"Available";
            }
            else
                cout<<"Borrowed";
        }
        void borrow(){
            if(status){
                status=0;
            }
        }
        void return_book(){
            status=1;
        }
};

int main(){
                                                                                                                                                                                                                                                                                                            
}