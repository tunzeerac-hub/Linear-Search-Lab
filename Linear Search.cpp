#include <iostream>
using namespace std;

int main() {
    int n, search, i;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: ";
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter value to search: ";
    cin >> search;

    for(i = 0; i < n; i++) {
        if(arr[i] == search) {
            cout << "Element found at position " << i+1 << endl;
            return 0;
        }
    }

    cout << "Element not found" << endl;

    return 0;
}
