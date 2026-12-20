#include <iostream>
using namespace std;

void addEmployees(int id[], int age[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "\nEmployee " << i + 1 << endl;

        cout << "Enter employee ID: ";
        cin >> id[i];

        cout << "Enter employee age: ";
        cin >> age[i];
    }
}

void calculateSalary(float hours[], float wage[], float salary[], int n)
{
    for (int i = 0; i < n; i++)
    {
        salary[i] = hours[i] * wage[i];
    }
}

int main()
{
    int id[100], age[100], n;
    float hours[100], wage[100], salary[100];

    cout << "Enter number of employees: ";
    cin >> n;

    addEmployees(id, age, n);

    for (int i = 0; i < n; i++)
    {
        cout << "\nEmployee ID " << id[i] << endl;

        cout << "Enter working hours: ";
        cin >> hours[i];

        cout << "Enter hourly wage: ";
        cin >> wage[i];
    }

    calculateSalary(hours, wage, salary, n);

    cout << "\n--- EMPLOYEE LIST ---\n";

    for (int i = 0; i < n; i++)
    {
        cout << "\nID: " << id[i] << endl;
        cout << "Age: " << age[i] << endl;
        cout << "Salary: " << salary[i] << endl;
    }

    return 0;
}