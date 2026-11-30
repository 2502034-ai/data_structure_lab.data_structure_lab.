
#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int patientID;
    string patientName;
    string disease;

    Patient() {
        patientID = -1;
        patientName = "";
        disease = "";
    }
};

class HashTable {
private:
    Patient table[10];

public:
    int hashFunction(int id) {
        return id % 10;
    }

    void insert(int id, string name, string disease) {
        int index = hashFunction(id);

        while (table[index].patientID != -1) {
            index = (index + 1) % 10;
        }

        table[index].patientID = id;
        table[index].patientName = name;
        table[index].disease = disease;
    }

    void display() {
        cout << "\nPatient Hash Table:\n";
        cout << "Index\tID\tName\tDisease\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].patientID == -1) {
                cout << "Empty\n";
            } else {
                cout << table[i].patientID << "\t"
                     << table[i].patientName << "\t"
                     << table[i].disease << endl;
            }
        }
    }
};

int main() {
    HashTable h;

    h.insert(201, "Ahmed", "Fever");
    h.insert(211, "Sara", "Flu");
    h.insert(221, "Ali", "Diabetes");
    h.insert(205, "Hassan", "Allergy");
    h.insert(215, "Ayesha", "Asthma");
    h.insert(208, "Bilal", "Fever");

    h.display();

    return 0;
}

