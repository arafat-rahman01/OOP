#include<iostream>
#include<string>
using namespace std;
class Member;
class Book{
private:
    int bookId;
    string title;
    string author;
    bool isIssued;
public:
    Book(int id,string t,string a):bookId(id),title(t),author(a),isIssued(false){}
    ~Book(){
        cout<<" Book"<<title<<" Destroyed"<<endl;
    }
    int getBookId()const{
        return bookId;
    }
    void issueBook(){
        if(!isIssued){
            isIssued=true;
            cout<<"issued";
        }else{
            cout<<"Book alrwfk issuured";
        }
    }
    void returnBook(){
        if(isIssued){
            isIssued=false;
            cout<<"Book "<<title<<" has been issueed"<<endl;
        }else{
            cout<<"Book "<<title;
        }
    }
    void display(){
       cout<<bookId;
    }
    friend void showDeatils(const Book &b,const Member &m); 
};
class Member{
private:
    int memberId;
    string name;
    int issuedBookId;
public:
    Member(int id,string n):memberId(id),name(n),issuedBookId(-1) {}

    void issueBook(Book &b){
        if(issuedBookId==-1){
            issuedBookId=b.getBookId();
            b.issueBook();
        }else{
            cout<<"Member"<<name<<"Alreaduy isiede"<<endl;
        }
    }
    void returnBook(Book &b){
        if(issuedBookId!=-1){
            issuedBookId=-1;
            b.returnBook();
        }else{
            cout<<name<<"No book return"<<endl;
        }
    }
};