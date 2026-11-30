
#include <iostream>
#include <string>
using namespace std;

class Order {
public:
    int orderID;
    string customerName;
    string productName;

    Order() {
        orderID = -1;
        customerName = "";
        productName = "";
    }
};

class HashTable {
private:
    Order table[10];

public:
    int hashFunction(int id) {
        return id % 10;
    }

    void insert(int id, string customer, string product) {
        int index = hashFunction(id);

        while (table[index].orderID != -1) {
            index = (index + 1) % 10;
        }

        table[index].orderID = id;
        table[index].customerName = customer;
        table[index].productName = product;
    }

    void display() {
        cout << "\nOnline Shopping Hash Table:\n";
        cout << "Index\tID\tCustomer\tProduct\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].orderID == -1) {
                cout << "Empty\n";
            } else {
                cout << table[i].orderID << "\t"
                     << table[i].customerName << "\t"
                     << table[i].productName << endl;
            }
        }
    }
};

int main() {
    HashTable h;

    h.insert(501, "Ali", "Laptop");
    h.insert(511, "Ahmed", "Mobile");
    h.insert(521, "Sara", "Headphones");
    h.insert(506, "Bilal", "Keyboard");
    h.insert(516, "Ayesha", "Mouse");
    h.insert(526, "Hassan", "Monitor");
    h.insert(508, "Fatima", "Printer");
    h.insert(518, "Usman", "Tablet");

    h.display();

    return 0;
}

