#include <iostream>
using namespace std;
struct Date{
    int year;
    int month;
    int day;
};
struct Student{
    char id[10];
    char name[10];
    Date birthday;
};
int main(){
    Student stu = {"04261827", "Ewen", {2007, 05, 21}};
    Student *p = &stu;
    cout << "ID: " << p->id << endl;
    cout << "Name: " << p->name << endl;
    cout << "Birthday: " << p->birthday.year << "-" << p->birthday.month << "-" << p->birthday.day << endl;
    return 0;
}