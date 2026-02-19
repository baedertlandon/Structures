#include <iostream>
using namespace std;

struct Registration
{
    int student_id;
    char student_name[50];
    char course_code[20];
    int credits;
};

int main()
{
    Registration records;
    int total_credits = 0;

    for (int index = 0; index < 4; index++)
    {
        cout << "\nEnter details for Student " << (index + 1) << endl;

        cout << "Student ID: ";
        cin >> records[index].student_id;

        cin.ignore();

        cout << "Student Name: ";
        cin.getline(records[index].student_name, 50);
    }
}