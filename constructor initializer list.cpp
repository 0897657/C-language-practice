#include <iostream>
using namespace std;
class Date {
    public:
        Date(int y, int m, int d);
        void print();
    private:
        int year;
        int month;
        int day;
};
Date::Date(int y, int m, int d):year(y), month(m), day(d){

}
void Date::print() {
    cout << year << "-" << month << "-" << day << endl;
}
class MyClass {
    public:
        MyClass(int y, int m, int d, double c, string &s);
    private:
        Date day;
        const double constValue;
        string &strRef;
};
MyClass::MyClass(int y, int m, int d, double c, string &s):day(y, m, d),constValue(c), strRef(s){
    day.print();
    cout << constValue << endl;
    cout << strRef << endl;
}
int main(){
    string myString = "Hello, World!";
    MyClass myObject(2026, 12, 7,3.1415926, myString);
    return 0;
}