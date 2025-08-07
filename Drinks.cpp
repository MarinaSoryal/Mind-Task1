/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
/*
Name : Marina Said 
*/



#include <iostream>   // أبسط: فقط iostream و iomanip
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;                 // قراءة عدد المشروبات

    double sum = 0.0, p;      // دمج تعريف p مع sum هنا
    for (int i = 0; i < n; ++i) {
        cin >> p;             // قراءة النسبة
        sum += p;             // تجميع المجموع
    }

    cout << fixed
         << setprecision(6)   // تعديل دقة الطباعة: 6 أرقام بعد الفاصلة
         << (sum / n) << "\n";// حساب وطباعة المتوسط
    return 0;
}
