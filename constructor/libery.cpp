#include<bits/stdc++.h>
using namespace std;
class Book{
    private:
      int id;
      string title;
      string author;
      bool isAvilable;

    public:
      Book(int id,string title,string author):id(id),title(title),author(author),isAvilable(true){}
    int getId()const{return id;}
    string getTitle() const {return title;}
    string getAuthor() const {return author;}
    bool getAvailability() const {return isAvilable;}

    void borrowBook(){
        if(isAvilable){
            isAvilable=false;
            cout<<"BOOK borrowed succesfully";
        }else{
            cout<<"Book is not available.\n";
        }
    }
    void returnBook(){
        isAvilable=true;
        cout<<"Book return successfully.\n";
    }
    void displayBookInfo() const {
        cout << "ID: " << id << ", Title: " << title
             << ", Author: " << author
             << ", Available: " << (isAvilable ? "Yes" : "No") << endl;
    }

};
int main(){

}