#include <iostream>
using namespace std;
void swaparr(int i, int arr[], int n)
{
    if (i <= n / 2)
    {
        swap(arr[i], arr[n - i - 1]);
        swaparr(i + 1, arr, n);
    }
    else
    {
        return;
    }
}
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    swaparr(0, arr, n);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}