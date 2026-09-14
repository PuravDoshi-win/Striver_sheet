#include <iostream> 
using namespace std;
int main()
{
    //a --ab -- abc
   int n=5;
  

    for (int i = 1; i <= n; i++)
    {
       
        for (char k ='A'; k <'A'+i; k++)
        {
            cout <<k<< " ";
           
        }
    
        cout << endl;
    }
    return 0;
}