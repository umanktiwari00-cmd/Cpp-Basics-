#include <bits/stdc++.h>
using namespace std;

void bubble_short(int arr[] , int n) {
    int didswap = 0;
    for (int i = n - 1; i >= 1;i--) {
        int didswap = 0;
        for (int j = 0; j < i - 1;j++){
            // Swap logic
            int temp = arr[j + 1];
            arr[j + 1] = arr[j];
            arr[j] = temp;
        }
          if(didswap ==0) {
            break;
        }
        

}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n;i++) {
        cin >> arr[i];
    }
    bubble_short(arr, n);
    for (int i = 0; i < n;i++){
        cout << arr[i] << " ";

    }
    return 0;
}