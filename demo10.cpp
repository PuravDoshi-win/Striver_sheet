#include <iostream>  
using namespace std;
int main()
{
    // A--BB--CCC
    int n=5;
    
     for (int i = 0; i <n; i++)
    {
       char c='A'+i;
        for (int j=0;j<=i;j++)
        {
            cout <<c<< " ";
           
        }
    
        cout << endl;
    }
    //or
    
    // char c='A';
    // for (int i = 0; i < n; i++)
    // {
        
    //     for(int j=0;j<=i;j++)
    //     {
    //         cout<<c;
    //     }
    //     c++;
    //     cout << endl;
    // }  
    return 0;
}