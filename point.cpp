 #include <iostream>
 using namespace std;
 int main()
 {
    int a[] = {1, 2, 3, 4, 5};
    int *p1 = &a[0];
    int *p2 = &a[4];
    p1++;
    p2--;
    int offset = p2 - p1;
    cout << "Offset: " << offset << endl;
    return 0;
 }