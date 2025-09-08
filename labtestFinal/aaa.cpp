#include <iostream>
#include <vector>
using namespace std;

// Base Class: Media
class Media {
protected:
    string title, publication;
public:
    Media(string t, string p) : title(t), publication(p) {}
    virtual void read() = 0;
    virtual void show() = 0;
    virtual ~Media() {} // Virtual Destructor
};

// Derived Class: Book
class Book : public Media {
    int pages;
public:
    Book(string t, string p, int pg) : Media(t, p), pages(pg) {}
    void read() override {
        cout << "Reading book: " << title << " (" << pages << " pages)" << endl;
    }
    void show() override {
        cout << "Book: " << title << " | Publication: " << publication << " | Pages: " << pages << endl;
    }
};

// Derived Class: Audio
class Audio : public Media {
    double playTime;
public:
    Audio(string t, string p, double pt) : Media(t, p), playTime(pt) {}
    void read() override {
        cout << "Listening to audiobook: " << title << " (" << playTime << " hours)" << endl;
    }
    void show() override {
        cout << "Audio: " << title << " | Publication: " << publication << " | Playtime: " << playTime << " hours" << endl;
    }
};

// Main Function with User Input
int main() {
    vector<Media*> library;
    int choice;
    
    while (true) {
        cout << "\nChoose an option:\n";
        cout << "1. Add Book\n";
        cout << "2. Add Audiobook\n";
        cout << "3. Show All Media\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();  // Flush input buffer
        
        if (choice == 1) {
            string title, publication;
            int pages;
            cout << "Enter book title: ";
            getline(cin, title);
            cout << "Enter publication name: ";
            getline(cin, publication);
            cout << "Enter number of pages: ";
            cin >> pages;
            library.push_back(new Book(title, publication, pages));
        }
        else if (choice == 2) {
            string title, publication;
            double playTime;
            cout << "Enter audiobook title: ";
            getline(cin, title);
            cout << "Enter publication name: ";
            getline(cin, publication);
            cout << "Enter playtime (hours): ";
            cin >> playTime;
            library.push_back(new Audio(title, publication, playTime));
        }
        else if (choice == 3) {
            cout << "\nLibrary Collection:\n";
            for (Media* item : library) {
                item->show();
                item->read();
            }
        }
        else if (choice == 4) {
            cout << "Exiting program...\n";
            break;
        }
        else {
            cout << "Invalid choice! Try again.\n";
        }
    }

    // Free allocated memory
    for (Media* item : library) {
        delete item;
    }

    return 0;
}
