#include <iostream>
using namespace std;
int main()
{
    //select lowest and swap
    int arr[6] = {13, 46, 24, 52, 20, 9};
    int n = 6;
    for (int i = 0; i <= n - 2; i++)
    {
        int mini = i;
        for (int j = i; j <= n - 1; j++)
        {
            if (arr[j] < arr[mini])
            {
                mini = j;
            }
        }
        swap(arr[mini], arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}