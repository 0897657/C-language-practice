#include <iostream>
using namespace std;
void swap1(int &x, int &y);
void swap2(int *x, int *y);
int main()
{
    int a = 1, b = 0;
    cout << "Begin: a = " << a << " b = " << b << endl;
    swap1(a, b);
    cout << "Swap1: a = " << a << " b = " << b << endl;
    a = 1;
    b = 0;
    swap2(&a, &b);
    cout << "Swap2: a = " << a << " b = " << b << endl;
    return 0;
}
void swap1(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;
}
void swap2(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}