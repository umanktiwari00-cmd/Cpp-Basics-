#include <iostream>   // highlight: use standard headers
#include <set>
using namespace std;

// highlight: avoid global array, pass as parameter
void removeDuplicates(set<int>& st, int arr[], int n) { // highlight: renamed function
    for (int i = 0; i < n; i++) {
        st.insert(arr[i]);
    }

    int index = 0;
    for (auto it : st) {
        arr[index] = it;
        index++;
    }

    cout << "Array after removing duplicates:\n";
    for (int i = 0; i < index; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[1000]; // highlight: move array to main
    cout << "Enter the input:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    set<int> st;
    removeDuplicates(st, arr, n); // highlight: updated function call

    return 0;
}