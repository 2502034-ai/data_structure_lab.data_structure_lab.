
#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int bookID;
    string title;
    string author;

    Book() {
        bookID = -1;
        title = "";
        author = "";
    }
};

class HashTable {
private:
    Book table[10];

public:
    int hashFunction(int id) {
        return id % 10;
    }

    void insert(int id, string title, string author) {
        int index = hashFunction(id);

        while (table[index].bookID != -1) {
            index = (index + 1) % 10;
        }

        table[index].bookID = id;
        table[index].title = title;
        table[index].author = author;
    }

    void display() {
        cout << "\nLibrary Hash Table:\n";
        cout << "Index\tID\tTitle\t\tAuthor\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].bookID == -1) {
                cout << "Empty\n";
            } else {
                cout << table[i].bookID << "\t"
                     << table[i].title << "\t"
                     << table[i].author << endl;
            }
        }
    }
};

int main() {
    HashTable h;

    h.insert(301, "Data Structures", "Mark Allen");
    h.insert(311, "C++ Programming", "Bjarne");
    h.insert(321, "Database Systems", "Elmasri");
    h.insert(305, "Computer Networks", "Tanenbaum");
    h.insert(315, "Operating Systems", "Galvin");
    h.insert(308, "Artificial Intelligence", "Russell");

    h.display();

    return 0;
}

