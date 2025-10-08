#include <iostream>
using namespace std;

int main() {
    int arr[6] = {10, 20, 30, 40, 50}; // array of size 6
    int n = 5; // current size
    int pos = 2; // position to insert (0-based)
    int value = 25; // value to insert

    // shift elements to the right
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }

    // insert the new value
    arr[pos] = value;

    // print array
    for (int i = 0; i <= n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
