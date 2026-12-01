#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int a[] = {1, 2, 3, 4, 5};
    int *p = a;
    cout << setw(10) << "a[i]:";
    for (int i = 0; i < 5; i++)
        cout << a[i] << " ";
    cout << endl << setw(10) << "*(a + i):";
    for (int i = 0; i < 5; i++)
        cout << *(a + i) << " ";
    cout << endl << setw(10) << "p[i]:";
    for (int i = 0; i < 5; i++)
        cout << p[i] << " ";
    cout << endl << setw(10) << "*(p + i):";
    for (int i = 0; i < 5; i++)
        cout << *(p + i) << " ";
    cout << endl << setw(10) << "*p:";
    for (int i = 0; i < 5; i++){
        cout << *p << " ";
        p++;
    }  
    cout << endl;
    return 0;
}