#include <iostream>
using namespace std;
class Date{
    public:
        Date();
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
void Date::print(){
    cout << year << "-" << month << "-" << day;
}
int main()
{
    Date today;
    today.print();
    return 0;
}