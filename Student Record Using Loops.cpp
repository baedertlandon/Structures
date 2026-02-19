#include <iostream>
using namespace std;

struct Student
{
    int roll_number;
    char name[50];
    float marks;
};

int main()
{
    Student students[3];

    for (int index = 0; index < 3; index++)
    {
        cout << "Enter student " << index + 1 << " roll number: ";
        cin >> students[index].roll_number;

        cin.ignore();

        cout << "Enter student " << index + 1 << " name: ";
        cin.getline(students[index].name, 50);

        cout << "Enter student " << index + 1 << " marks: ";
        cin >> students[index].marks;
    }

    cout << "Student Records:" << endl;

    for (int index = 0; index < 3; index++)
    {
        cout << "Student " << index + 1 << " roll number: " << students[index].roll_number << endl;
        cout << "Student " << index + 1 << " name: " << students[index].name<<endl;
        cout << "Student " << index + 1 << " marks: " << students[index].marks<<endl;
        cout << endl;
    }

    return 0;
}