// #include <iostream>
// using namespace std;

// int main() {
//     int a, b;
//     cin >> a >> b;

//     int hcf = 1;

//     for (int i = 1; i <= min(a, b); i++) {
//         if (a % i == 0 && b % i == 0) {
//             hcf = i;
//         }
//     }

//     cout << "HCF = " << hcf;

//     return 0;
// }

#include <iostream>
using namespace std;

int main() {
    int a=110, b=55;
   while (b!=0){
    int temp=b;
    b=a%b;
    a=temp;
   }

    cout << "HCF = " << a;

    return 0;
}