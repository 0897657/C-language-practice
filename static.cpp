#include <iostream>
using namespace std;
class Student{
    public:   
        static int getCount()
        {
            return count;
        }
    private:
    static int count;
    int studentID;
    public:
        Student()
        {
            count++;
            studentID = count;
        }
        ~Student()
        {
            count--;
        }
        void print()
        {
            cout << "Student ID:" << studentID << endl;
            cout << "Student count = " << count << endl;
        }
};
int Student::count = 0;
int main()
{
    cout << "Student count = " << Student::getCount() << endl;
    cout << endl;
    Student student1;
    student1.print();
    {
        cout << endl;
        Student student2;
        student1.print();
        student2.print();
    }
    cout << endl;
    Student student3;
    student1.print();
    student3.print();
    cout << endl;
    cout << "Student count = " << student3.getCount() << endl;
    return 0;
}