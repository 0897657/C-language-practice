#include <iostream>
using namespace std;
class Date{
    private:
        int year;
        int month;
        int day;
    public:
        void set(int y, int m, int d);
        void print();
};
void Date::set(int y, int m, int d){
    year = y;
    month = m;
    day = d;
}
void Date::print(){
    cout << year << "-" << month << "-" << day;
}
void setDate(Date &day){
    day.set(2007, 5, 21);
    day.print();
}
int main(){
    Date *p = new Date;
    p -> set(2026, 12, 3);
    p -> print();
    delete p;
    Date days[3];
    for(int i = 0; i < 3; i++){
        setDate(days[i]);
    }
    return 0;
}


