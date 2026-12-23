#include <iostream>
using namespace std;

void towerOfHanoi(int n, char source, char auxiliary, char destination) {

    // Base case
    if (n == 1) {
        cout << "Move disk 1 from "
             << source << " to " << destination << endl;
        return;
    }

    // Step 1: Move n-1 disks to auxiliary rod
    towerOfHanoi(n - 1, source, destination, auxiliary);

    // Step 2: Move the largest disk to destination
    cout << "Move disk " << n << " from "
         << source << " to " << destination << endl;

    // Step 3: Move n-1 disks from auxiliary to destination
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main() {
    int n;

    cout << "Enter number of disks: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number.";
    } else {
        towerOfHanoi(n, 'A', 'B', 'C');
    }

    return 0;
}
