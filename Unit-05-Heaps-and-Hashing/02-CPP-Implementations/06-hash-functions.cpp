
#include <iostream>
#include <cmath>
using namespace std;

// 1. Division Method
int divisionMethod(int key, int tableSize) {
    return key % tableSize;
}

// 2. Mid-Square Method
int midSquareMethod(int key, int tableSize) {
    long long square = 1LL * key * key;

    // Convert square to string
    string s = to_string(square);

    int digits = to_string(tableSize - 1).length();

    if (digits > (int)s.length()) {
        return square % tableSize;
    }

    int start = (s.length() - digits) / 2;
    int middle = stoi(s.substr(start, digits));

    return middle % tableSize;
}

// 3. Folding Method
int foldingMethod(int key, int tableSize) {
    int sum = 0;

    while (key > 0) {
        sum += key % 1000;
        key /= 1000;
    }

    return sum % tableSize;
}

// 4. Digit Extraction Method
int digitExtractionMethod(int key, int tableSize) {
    string s = to_string(key);

    int extracted = 0;

    // Extract 2nd, 4th and 6th digits from left
    for (int i = 1; i < (int)s.length(); i += 2) {
        extracted = extracted * 10 + (s[i] - '0');
    }

    return extracted % tableSize;
}

// 5. Multiplication Method
int multiplicationMethod(int key, int tableSize) {
    double A = 0.618033;

    double fractional = key * A - floor(key * A);

    return (int)(tableSize * fractional);
}

int main() {
    int key = 123456;
    int tableSize = 100;

    cout << "Key: " << key << endl;
    cout << "Table Size: " << tableSize << endl;

    cout << "\nHash Function Results:\n";

    cout << "Division Method: "
         << divisionMethod(key, tableSize) << endl;

    cout << "Mid-Square Method: "
         << midSquareMethod(key, tableSize) << endl;

    cout << "Folding Method: "
         << foldingMethod(key, tableSize) << endl;

    cout << "Digit Extraction Method: "
         << digitExtractionMethod(key, tableSize) << endl;

    cout << "Multiplication Method: "
         << multiplicationMethod(key, tableSize) << endl;

    return 0;
}
