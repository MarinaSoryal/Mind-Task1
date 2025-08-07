/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long d1 = 0, d2 = 0, x;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j) {
            cin >> x;
            if (i == j) d1 += x;
            if (i + j == n - 1) d2 += x;
        }
    cout << llabs(d1 - d2) << "\n";
    return 0;
}
