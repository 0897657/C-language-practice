#include <iostream>
#include <cstring>
using namespace std;
class MyString{
    public:
        MyString(const char *str = NULL);
        MyString(const MyString &str);
        ~MyString();
        int size();
    private:
        char *data;
};
MyString::MyString(const char *str){
    if (str) {
        data = new char[strlen(str) + 1];
        strcpy(data, str);
    }else{
        data = new char[1];
        *data = '\0';
    }
    cout << "MyString Constructor: " << data << endl;
}
MyString::MyString(const MyString &str){
    data = new char[strlen(str.data) + 1];
    strcpy(data, str.data);
    cout << "MyString Copy Constructor: " << data << endl;
}
MyString::~MyString(){
    cout << "MyString Destructor: " << data << endl;
    delete[] data;
}
int MyString::size(){
    return strlen(data);
}
int main(){
    MyString str("Hello, World!");
    cout << "The size of the string is: " << str.size() << endl;
    {
        MyString str2(str);
    }
    cout << "The size of the string is: " << str.size() << endl;
    return 0;
}