#include<iostream>
using namespace std;
int main()
{
    int n=12345;
    int new_n=0;
    while(n>0)
    {
       int lastdigit=n%10;
       new_n=(new_n*10)+lastdigit;
       n=n/10;

    }
    cout<<"reverse of number is : "<<new_n;
    return 0;
}