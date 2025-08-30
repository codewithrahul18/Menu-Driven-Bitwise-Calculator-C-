// Menu-Driven Bitwise Calculator (C++)
#include <iostream>
#include <bitset>
using namespace std;

// Function to print number in decimal + binary
void printBinary(string label, int value) {
    cout << label << " = " << value << " (" << bitset<8>(value) << ")" << endl;
}

int main() {
    int a, b, choice;

    cout << "Enter two numbers (a and b): ";
    cin >> a >> b;

    do {
        cout << "\n==============================\n";
        cout << "      Bitwise Calculator\n";
        cout << "==============================\n";
        cout << "a = " << a << " (" << bitset<8>(a) << ")\n";
        cout << "b = " << b << " (" << bitset<8>(b) << ")\n\n";

        cout << "Choose Operation:\n";
        cout << "1. AND (a & b)\n";
        cout << "2. OR  (a | b)\n";
        cout << "3. XOR (a ^ b)\n";
        cout << "4. NOT (~a and ~b)\n";
        cout << "5. Left Shift (a<<1, b<<1)\n";
        cout << "6. Right Shift (a>>1, b>>1)\n";
        cout << "7. Change input numbers\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        cout << "\nResult:\n";
        switch (choice) {
            case 1:
                printBinary("a & b", a & b);
                break;
            case 2:
                printBinary("a | b", a | b);
                break;
            case 3:
                printBinary("a ^ b", a ^ b);
                break;
            case 4:
                printBinary("~a", ~a);
                printBinary("~b", ~b);
                break;
            case 5:
                printBinary("a << 1", a << 1);
                printBinary("b << 1", b << 1);
                break;
            case 6:
                printBinary("a >> 1", a >> 1);
                printBinary("b >> 1", b >> 1);
                break;
            case 7:
                cout << "Enter new values for a and b: ";
                cin >> a >> b;
                break;
            case 0:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
