#include <iostream>
using namespace std;
int main()
{
    //compares with adjusant and move maximum to last 
    //best case is O[n]

    int arr[6] = {13, 46, 24, 52, 20, 9};
    // int arr[6] = {1, 4, 12, 50, 60, 90};
    int n = 6;

    for(int i=0;i<n-1;i++)
    {
        int got_swap=false;
        for(int j=0;j<n-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                got_swap=true;
            }
        }
        if(got_swap==false)
        {
            cout<<"already sorted...."<<endl;
            break;
        }

    }
  
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}