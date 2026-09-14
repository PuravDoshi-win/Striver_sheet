#include<iostream>
using namespace std;
int main()
{
    //space pyramid
    int n=5;
     for(int i=0;i<n;i++)
        {
            for(int j=0;j<n-i-1;j++)
            {
                cout<<" ";
            }   
            for(int k=0;k<i*2+1;k++)
            {
                cout<<"*";
            }   
            for(int l=0;l<n-i;l++)
            {
                cout<<" ";
            }   
            cout<<endl;
        }
    return 0;
}