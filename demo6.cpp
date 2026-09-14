#include <iostream> 
using namespace std;
int main()
{
    //number   space   number
    int n = 4;
    int s=(2*(n-1));
    for (int i = 1; i <= n; i++)
    {
        for (int k = 1; k <= i; k++)
        {
            cout << k;
        }
        for (int k = 1; k <=s; k++)
        {
            cout << " ";
           
        }
        
        for (int j = i; j >= 1; j--)
        {
            cout << j;
        }

    
         s=s-2;
        cout << endl;
    }
    return 0;
}