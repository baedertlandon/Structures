#include <iostream>
using namespace std;

struct Patient
{
    int patient_id;
    char name[50];
    float temp;
};

int main()
{
    Patient patients[5];

    for (int index = 0; index < 5; index++)
    {
        cout << "Enter patient " << index + 1 << "'s records" << endl;

        cout << "Enter patient ID: ";
        cin >> patients[index].patient_id;

        cin.ignore();

        cout << "Enter patients name: ";
        cin.getline(patients[index].name, 50);

        cout << "Enter patients body temp: ";
        cin >> patients[index].temp;
    }

    for (int index = 0; index < 5; index++)
    {
        cout << "Patient " << index + 1 << "'s Records" << endl;

        cout << "Patient ID: " << patients[index].patient_id << endl;

        cout << "Patients Name: " << patients[index].name << endl;

        cout << "Body Temp: " << patients[index].temp << endl;
    }

    return 0;
}