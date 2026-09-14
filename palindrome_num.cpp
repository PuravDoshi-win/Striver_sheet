#include<iostream>
using namespace std;
int main()
{
    int n=1221,n2,rev=0;
    n2=n;
    while(n>0){
        int temp=n%10;
        rev=(rev*10)+temp;
        n=n/10;
        
    }
    if(rev==n2)
    {
        cout<<"true";
    }
    else{
        cout<<"false";
    }
    return 0;
}