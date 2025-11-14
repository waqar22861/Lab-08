// Task-02:

#include <iostream>
#include <string>
using namespace std;

struct Laptop {
    string brand;
    int ram;
    float price;
};

int main() {
    Laptop l;

    cout << "Enter laptop brand: ";
    cin >> l.brand;

    cout << "Enter RAM (in GB): ";
    cin >> l.ram;

    cout << "Enter price: ";
    cin >> l.price;

    cout << "\n--- Laptop Specifications ---\n";
    cout << "Brand: " << l.brand << endl;
    cout << "RAM: " << l.ram << " GB" << endl;
    cout << "Price: Rs." << l.price << endl;

    return 0;
}

