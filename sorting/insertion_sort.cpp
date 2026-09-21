#include <iostream>
using namespace std;
int main()
{
    //pick an element move to left untill it can move 

    int arr[6] = {13, 46, 24, 52, 20, 9};
    // int arr[6] = {1, 4, 12, 50, 60, 90};
    int n = 6;

   for(int i=0;i<=n-1;i++)
   {
    int j=i;
    while(j>0&&arr[j-1]>arr[j])
    {
        swap(arr[j-1],arr[j]);
        j--;
    }
   }
  
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}