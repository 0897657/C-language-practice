#include <iostream>
using namespace std;
int main()
{
    int num =  0;
    int *p = &num;
    *p = 10;
    cout << "Target variable value: " << num << " " << *p << endl;
    cout << "value of pointer variable: " << &num << " " << p << endl;
    return 0;
}