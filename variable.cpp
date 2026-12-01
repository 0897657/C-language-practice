#include <iostream>
using namespace std;
void swap1(int x, int y);
void swap2(int *x, int *y);
int main()
{
    int a = 1, b = 0;
    cout << "Begin a = " << a << " b = " << b << endl;
    swap1(a, b);
    cout << "swap1: a = " << a << " b = " << b << endl;
    swap2(&a, &b);
    cout << "swap2: a = " << a << " b = " << b << endl;
    return 0;
}
void swap1(int x, int y)
{
    int temp;
    temp = x;
    x = y;
    y = temp;
}
void swap2(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}