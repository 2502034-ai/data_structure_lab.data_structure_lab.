
#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    int registrationID;
    string studentName;
    string courseCode;

    Registration() {
        registrationID = -1;
        studentName = "";
        courseCode = "";
    }
};

class HashTable {
private:
    Registration table[10];

public:
    int hashFunction(int id) {
        return id % 10;
    }

    void insert(int id, string name, string course) {
        int index = hashFunction(id);

        while (table[index].registrationID != -1) {
            index = (index + 1) % 10;
        }

        table[index].registrationID = id;
        table[index].studentName = name;
        table[index].courseCode = course;
    }

    void display() {
        cout << "\nCourse Registration Hash Table:\n";
        cout << "Index\tID\tStudent\tCourse\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].registrationID == -1) {
                cout << "Empty\n";
            } else {
                cout << table[i].registrationID << "\t"
                     << table[i].studentName << "\t"
                     << table[i].courseCode << endl;
            }
        }
    }
};

int main() {
    HashTable h;

    h.insert(401, "Usman", "CS101");
    h.insert(411, "Fatima", "AI201");
    h.insert(421, "Hamza", "SE301");
    h.insert(406, "Zain", "CS102");
    h.insert(416, "Maryam", "AI202");
    h.insert(426, "Hassan", "SE302");
    h.insert(408, "Ayesha", "CS103");

    h.display();

    return 0;
}

