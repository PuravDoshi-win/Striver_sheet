#include<iostream>
using namespace std;
int main()
{
    int n=371,sum=0;
    int n2=n;
    while(n>0)
    {
        int temp=n%10;
        sum=sum+(temp*temp*temp);
        n=n/10;
    }
     if(sum==n2)
    {
        cout<<"true";
    }
    else{
        cout<<"false";
    }
    return 0;
}