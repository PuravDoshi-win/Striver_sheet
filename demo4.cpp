#include<iostream>
using namespace std;
int main()
{
    // side triangular  1,2,3,4,5,4,3,2,1
    int n=5;
    for(int i=0;i<=2*n-1;i++)
    {
        int star=i;
        if(i>n)
        {
            star=2*n-i;
        }
        for(int j=0;j<=star;j++)
        {
            cout<<"*";

        }
        cout<<endl;
    }
    return 0;
} 