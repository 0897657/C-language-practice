#include <iostream>
using namespace std;
struct Date
{
    int year;
    int month;
    int day;
};
struct Student
{
    char id[10];
    char name[10];
    Date birthday;
};
int main()
{
    Student stu = {"04261827", "Ewen", {2007, 5, 21}};
    cout << "Student ID: " << stu.id << endl;
    cout << "Student Name: " << stu.name << endl;
    cout << "Student Birthday: " << stu.birthday.year << "-" << endl;
    cout << stu.birthday.month << "-" << endl;
    cout << stu.birthday.day << endl;
    return 0;
}