#include <iostream>
using namespace std;
class Date{
    public:
        Date(int y, int m, int d);
        ~Date();
        void print();
    private:
        int year;
        int month;
        int day;
};
Date::Date(int y, int m, int d){
    year = y;
    month = m;
    day = d;
    cout << "Constructor: ";
    print();
}
Date::~Date(){
    cout << "Destructor: ";
    print();
}
void Date::print(){
    cout << year << "-" << month << "-" << day << endl;
}
Date day1(2024, 10, 1);
int main(){
    cout << "Enter the main function." << endl;
    Date day2(2024, 10, 2);
    Date *day3 = new Date(2024, 10, 3);
    delete day3;
    Date day4(2024, 10, 4);
    cout << "Exit the main function." << endl;
    return 0;

}