#include <iostream>
using namespace std;
int main()
{
    int size = 0;
    int &length = size;
    length = 10;
    cout << size << " " << length << endl;
    cout << &size << " " << &length << endl;
    return 0;
}