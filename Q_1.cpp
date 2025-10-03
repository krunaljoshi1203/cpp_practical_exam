#include <iostream>
using namespace std;

class Laptop {
private:
    string name;
    double price;
    string processor;

public:
    Laptop(string n, double p, string proc) {
        name = n;
        price = p;
        processor = proc;
    }

    void display() {
        cout << "Laptop Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Processor: " << processor << endl;
    }
};

int main() {
    Laptop l1("Dell Inspiron", 55000, "Intel i5");
    Laptop l2("HP Pavilion", 65000, "AMD Ryzen 5");

    l1.display();
    cout<<endl;
    l2.display();

    return 0;
}
