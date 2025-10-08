#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int n = 5;

    int product = 1;
    int i = 0; // initialize counter for while loop

    while (i < n) {
        product = product * arr[i];
        i++; // increment counter
    }

    cout << product;

    return 0;
}
