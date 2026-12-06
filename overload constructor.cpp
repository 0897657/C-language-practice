#include <iostream>
using namespace std;
class Date{
    public:
        Date();
        Date(int y, int m, int d);
        Date(int y, int m = 10);
        void print();
    private:
        int year;
        int month;
        int day;
};
Date::Date(){
    year = 2026;
    month = 12;
    day = 4;
}
Date::Date(int y, int m, int d){
    year = y;
    month = m;
    day = d;
}
Date::Date(int y, int m){
    year = y;
    month = m;
    day = 21;
}
void Date::print(){
    cout << year << "-" << month << "-" << day << endl;
}
int main(){
    Date day1;
    day1.print();
    Date day2(2007, 5, 21);
    day2.print();
    Date day3(2007, 5);
    day3.print();
    return 0;
}