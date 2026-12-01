#include <iostream>
using namespace std;
void outputArray(int *a, int len);
int main()
{
    int a[5] = {1, 2, 3, 4, 5};
    outputArray(a, 5);
    return 0;
}
void outputArray(int *a, int len)
{
    for (int i = 0; i  < len; i++)
    {
        cout << *a << " ";
        a++;
    }
}