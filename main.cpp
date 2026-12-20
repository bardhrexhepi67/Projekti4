#include <iostream>
using namespace std;

void addEmployees(int id[], int age[], float salary[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "\nEmployee " << i + 1 << endl;

        cout << "Enter employee ID: ";
        cin >> id[i];

        cout << "Enter employee age: ";
        cin >> age[i];

        cout << "Enter employee salary: ";
        cin >> salary[i];
    }
}

void findHighestSalary(int id[], float salary[], int n)
{
    int maxIndex = 0;

    for (int i = 1; i < n; i++)
    {
        if (salary[i] > salary[maxIndex])
        {
            maxIndex = i;
        }
    }

    cout << "\nEmployee with highest salary:";
    cout << "\nID: " << id[maxIndex];
    cout << "\nSalary: " << salary[maxIndex] << endl;
}
int main()
{
    int id[100], hours[100], n;
    float wage[100], salary[100];

 cout << "Enter number of employees: ";
cin >> n;

for (int i = 0; i < n; i++)
{
    cout << "\nEnter employee ID: ";
    cin >> id[i];

    cout << "Enter working hours: ";
    cin >> hours[i];

    cout << "Enter hourly wage: ";
    cin >> wage[i];

    salary[i] = hours[i] * wage[i];
}

displayEmployees(id, hours, wage, salary, n);
    return 0;
}
