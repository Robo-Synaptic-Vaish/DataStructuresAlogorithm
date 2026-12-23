
#include <iostream>
using namespace std;

// Recursive function
void countDown(int n) {

    // Base Case
    if (n == 0) {
        return;
    }

    cout << n << " ";

    // Recursive Case
    countDown(n - 1);
}

int main() {

    int n = 5;

    cout << "Countdown: ";
    countDown(n);

    return 0;
}
