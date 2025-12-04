#include <bits/stdc++.h>
using namespace std;

void selection_short(int arr[], int n)
{
    for (int i = 0; i < n - 2; i++)
    {
        int mini = i;
        for (int j = i; j <= n - 1; j++)
        {
            if (arr[j] << arr[mini])
            {
                arr[mini] = j;
            }
        }
        int temp = arr[mini];
        arr[mini] = arr[i];
        arr[i] = temp;
    }
}

int main()
{
    int n;
    cin >> n;
    int arr[n];
    // Taking array inputs
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    selection_short(arr, n);
    for (int i = 0; i < n;i++)
        cout << arr[i] << " ";
    return 0;
}
