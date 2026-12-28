#include <iostream>
using namespace std;

int main() {
    int arr[100], n, key, found = 0;
    cin >> n;

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cin >> key;

    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            cout << "Found at position " << i + 1;
            found = 1;
            break;
        }
    }

    if(!found)
        cout << "Element not found";

    return 0;
}
