#include<iostream>
using namespace std;
int main()
{
    int n=12345,c=0;
    while(n>0)
    {
        c++;
        n=n/10;
    }
    cout<<"number of digits are : "<<c;
    return 0;
}