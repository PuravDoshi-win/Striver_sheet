#include <iostream>
using namespace std;
int main()
{
    //space  abcdcba space 
    int n = 4;
    ;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        char c='A';
        int m=(2*i+1)/2;
        for (int j = 0; j <2*i+1; j++)
        {

            cout <<c;
            if(j>=m)
            {
                c--;
            }
            else{
                c++;
            }
            
        }

        for (int k = 0; k < n - i - 1; k++)
        {
            cout << " ";
        }
        cout<<endl;
    }

    return 0;
}