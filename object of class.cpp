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
int main(){
    Date today;
    today.set(2026, 12, 3);
    today.print();
    return 0;
}