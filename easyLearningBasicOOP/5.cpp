#include<bits/stdc++.h>
using namespace std;
class Book{
    public:
        string title;
        string author;
        string price;
    Book(string t,string a,string p):
    title(t),author(a),price(p){}

    void dis(){
        cout<<title<<endl;
        cout<<author<<endl;
        cout<<price<<endl;
    }

};
int main(){
    Book b("hub","Mice","36$");
    b.dis();
}