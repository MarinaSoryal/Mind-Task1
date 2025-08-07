/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

int main() {
    int s, t, a, b, m, n;
    cin >> s >> t >> a >> b >> m >> n;
    int d, apples = 0, oranges = 0;
    for (int i = 0; i < m; ++i) {
        cin >> d;
        if (a + d >= s && a + d <= t) ++apples;
    }
    for (int i = 0; i < n; ++i) {
        cin >> d;
        if (b + d >= s && b + d <= t) ++oranges;
    }
    cout << apples << "\n" << oranges << "\n";
    return 0;
}
