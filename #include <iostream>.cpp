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
void output(const Student& s);
int main(){
    Student stu[3] = {
        {"04261827", "Ewen", {2007, 5, 21}},
        {"04261828", "Jack", {2008, 9, 12}},
        {"04261829", "Tom", {2007, 11, 9}}
    };
    for (int i = 0; i < 3; i++){
        output(stu[i]);
    }
    return 0;
}
void output(const Student& stu){
    cout << "ID: " << stu.id << endl;
    cout << "Name: " << stu.name << endl;
    cout << "Birthday: " << stu.birthday.year << "-" << stu.birthday.month << "-" << stu.birthday.day << endl;
}