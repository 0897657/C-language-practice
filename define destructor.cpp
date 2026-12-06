#include <iostream>
#include <cstring>
using namespace std;
class MyString {
    public:
        MyString(const char *str = NULL);
        ~MyString();
        int size();
    private:
        char *data;
};
MyString::MyString(const char *str) {
    if (str) {
        data = new char[strlen(str) + 1];
        strcpy(data, str);
    }
    else {
        data = new char[1];
        *data = '\0';
    }
}MyString::~MyString() {
    delete[] data;
}
int MyString::size() {
    return strlen(data);
}
int main() {
    MyString str("Hello, World!");
    cout << "Size of string: " << str.size() << endl;
    return 0;
}