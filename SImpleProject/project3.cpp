#include <iostream>
#include <string>
using namespace std;

// Forward declaration of Member class
class Member;

// Book class definition
class Book {
private:
    int bookID;
    string title;
    string author;
    bool isIssued;

public:
    // Constructor
    Book(int id, string t, string a) : bookID(id), title(t), author(a), isIssued(false) {}

    // Destructor
    ~Book() {
        cout << "Book " << title << " destroyed.\n";
    }

    // Getter for bookID
    int getBookID() const {
        return bookID;
    }

    // Issue book to member
    void issueBook() {
        if (!isIssued) {
            isIssued = true;
            cout << "Book '" << title << "' has been issued.\n";
        } else {
            cout << "Book '" << title << "' is already issued.\n";
        }
    }

    // Return book
    void returnBook() {
        if (isIssued) {
            isIssued = false;
            cout << "Book '" << title << "' has been returned.\n";
        } else {
            cout << "Book '" << title << "' was not issued.\n";
        }
    }

    // Display book details
    void displayBookDetails() const {
        cout << "Book ID: " << bookID << "\n";
        cout << "Title: " << title << "\n";
        cout << "Author: " << author << "\n";
        cout << "Issued: " << (isIssued ? "Yes" : "No") << "\n";
    }

    // Friend function to display details of book and member
    friend void showDetails(const Book &b, const Member &m);
};

// Member class definition
class Member {
private:
    int memberID;
    string name;
    int issuedBookID;

public:
    // Constructor
    Member(int id, string n) : memberID(id), name(n), issuedBookID(-1) {}

    // Destructor
    ~Member() {
        cout << "Member " << name << " destroyed.\n";
    }

    // Issue a book to the member
    void issueBook(Book &b) {
        if (issuedBookID == -1) {
            issuedBookID = b.getBookID(); // Use getter to access bookID
            b.issueBook();
        } else {
            cout << "Member '" << name << "' already has a book issued.\n";
        }
    }

    // Return the book from the member
    void returnBook(Book &b) {
        if (issuedBookID != -1) {
            issuedBookID = -1;
            b.returnBook();
        } else {
            cout << "Member '" << name << "' has no book to return.\n";
        }
    }

    // Display member details
    void displayMemberDetails() const {
        cout << "Member ID: " << memberID << "\n";
        cout << "Name: " << name << "\n";
        cout << "Issued Book ID: " << (issuedBookID == -1 ? "None" : to_string(issuedBookID)) << "\n";
    }

    // Friend function to display details of book and member
    friend void showDetails(const Book &b, const Member &m);
};

// Friend function definition
void showDetails(const Book &b, const Member &m) {
    b.displayBookDetails();
    m.displayMemberDetails();
}

// Main function
int main() {
    // Create books
    Book books[] = {
        Book(1, "C++ Programming", "Bjarne Stroustrup"),
        Book(2, "Data Structures", "Robert Sedgewick"),
        Book(3, "Algorithms", "Thomas H. Cormen")
    };

    // Create members
    Member members[] = {
        Member(101, "Arafat"),
        Member(102, "John"),
        Member(103, "Sara")
    };

    // Issue books to members
    members[0].issueBook(books[0]);
    members[1].issueBook(books[1]);

    // Display details using friend function
    cout << "\nDetails of Book 1 and Member 1:\n";
    showDetails(books[0], members[0]);

    cout << "\nDetails of Book 2 and Member 2:\n";
    showDetails(books[1], members[1]);

    // Return books
    members[0].returnBook(books[0]);
    members[1].returnBook(books[1]);

    // Display all books and members
    cout << "\nAll Books:\n";
    for (int i = 0; i < 3; ++i) {
        books[i].displayBookDetails();
        cout << "--------------------\n";
    }

    cout << "\nAll Members:\n";
    for (int i = 0; i < 3; ++i) {
        members[i].displayMemberDetails();
        cout << "--------------------\n";
    }

    return 0;
}
