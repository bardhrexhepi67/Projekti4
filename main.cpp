#include <iostream>
using namespace std;

void addEmployees(int id[], int hours[], float wage[], float salary[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "\nEmployee " << i + 1 << endl;

        cout << "Enter employee ID: ";
        cin >> id[i];

        cout << "Enter working hours: ";
        cin >> hours[i];

        cout << "Enter hourly wage: ";
        cin >> wage[i];

        salary[i] = hours[i] * wage[i];
    }
}

void displayEmployees(int id[], int hours[], float wage[], float salary[], int n)
{
    cout << "\nAll employees:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "ID: " << id[i]
             << " | Hours: " << hours[i]
             << " | Wage: " << wage[i]
             << " | Salary: " << salary[i] << endl;
    }
}

void findHighestSalary(int id[], float salary[], int n)
{
    int maxIndex = 0;

    for (int i = 1; i < n; i++)
    {
        if (salary[i] > salary[maxIndex])
            maxIndex = i;
    }

    cout << "\nEmployee with highest salary:";
    cout << "\nID: " << id[maxIndex];
    cout << "\nSalary: " << salary[maxIndex] << endl;
}

int main()
{
    int id[100], hours[100], n;
    float wage[100], salary[100];

    cout << "Enter number of employees (max 100): ";
    cin >> n;

    if (n < 1 || n > 100)
    {
        cout << "Invalid number of employees." << endl;
        return 1;
    }

    addEmployees(id, hours, wage, salary, n);
    displayEmployees(id, hours, wage, salary, n);
    findHighestSalary(id, salary, n);

    return 0;
}