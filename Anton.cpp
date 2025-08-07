/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
/*
Name : Marina Said 
*/



#include <iostream>
using namespace std;

int main() {
    long long k2, k3, k5, k6;
    cin >> k2 >> k3 >> k5 >> k6;
    long long cnt256 = k2;
    if (cnt256 > k5) cnt256 = k5;
    if (cnt256 > k6) cnt256 = k6;
    k2 -= cnt256;
    long long cnt32 = (k2 < k3 ? k2 : k3);
    long long result = cnt256 * 256 + cnt32 * 32;
    cout << result << "\n";
    return 0;
}
