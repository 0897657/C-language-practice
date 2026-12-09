#include <iostream>
#include <cstring>
using namespace std;
class MyString {
    public:
        MyString(const char *str = NULL);
        ~MyString();
    private:
        char *data;
};
MyString::MyString(const char *str){
    if (str){
        data = new char[strlen(str) + 1];
        strcpy(data, str);
    }
    else{
        data = new char[1];
        *data = '\0';
    }
    cout << "MyString Constructor: " << data << endl;
}
MyString::~MyString(){
    cout << "MyString Destructor: " << data << endl;
    delete[] data;
}
class Student {
    public:
        Student(const char *i, const char *n, int a);
        ~Student();
    private:
        MyString id;
        MyString name;
        int age;
};
Student::Student(const char *i, const char *n, int a): id(i), name(n), age(a){
    cout << "Student Constructor: " << age << endl;
}
Student::~Student(){
    cout << "Student Destructor: " << age << endl;
}
int main(){
    Student s("04261827", "Ewen Lian", 19);
    return 0;
}