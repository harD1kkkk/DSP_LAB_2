#include <iostream>
using namespace std;

bool fn(bool p, bool q, bool r) {
    return p && (q ^ r);
}

void printTable() {
    cout << "p\t";
    cout << "q\t";
    cout << "r\t";
    cout << "fn = p AND (q XOR r)\n";
    cout << "--------------------------------------------\n";

    for (int p = 0; p <= 1; p++) {
        for (int q = 0; q <= 1; q++) {
            for (int r = 0; r <= 1; r++) {
                cout << p << "\t";
                cout << q << "\t";
                cout << r << "\t";
                cout << fn(p, q, r) << "\n";
            }
        }
    }
}

int main() {
    printTable();
    return 0;
}
