#include <iostream>
using namespace std;
int main()
{
    int len;
    int *array;
    cout << "Enter the length of the array: ";
    cin >> len;
    if ((array = new int[len]) == NULL)
    {
        cout << "Memory allocation failed!" << endl;
        return 1;     
    }
    for(int i = 0; i < len; i++)
    {
        array[i] = i * 2;
        cout << array[i] << " ";
    }
    delete[] array;
    return 0;
}