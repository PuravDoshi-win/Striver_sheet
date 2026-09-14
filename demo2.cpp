#include<iostream>
using namespace std;
int main()
{
    //space up-side down pyramid 
    int n=5;
     for(int i=0;i<n;i++)
        {
            for(int j=0;j<=i;j++)
            {
                cout<<" ";
            }   
            for(int k=0;k<(2*n)-(i*2+1);k++)// 2n-2i+1  2i+1 goes to 1,3,5,7,9 when we cut them from 2n=10  10-1=9 stars
            {
                cout<<"*";
            }   
            for(int l=0;l<=i;l++)
            {
                cout<<" ";
            }   
            cout<<endl;
        }
    return 0;
}