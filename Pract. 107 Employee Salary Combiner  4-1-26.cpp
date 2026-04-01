#include <iostream>

using namespace std;

class EmployeeSalary
{
    private:
        double salary;

    public:
        void setSalary(double salary_value)
        {
            salary = salary_value;
        }

        double getSalary()
        {
            return salary;
        }

        EmployeeSalary operator+ (EmployeeSalary sec_employee)
        {
            EmployeeSalary result;
            result.salary = salary + sec_employee.salary;
            return result;
        }

        bool operator> (EmployeeSalary sec_employee)
        {
            if (salary > sec_employee.salary)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
};



int main()
{
    cout << "Employee Salary Combiner\n\n";

    EmployeeSalary employee1;
    EmployeeSalary employee2;
    EmployeeSalary total_salary;

    double salary1 = 0.0;
    double salary2 = 0.0;

    cout << "Enter Employee 1's Salary: $";
    cin >> salary1;

    cout << "Enter Employee 1's Salary: $";
    cin >> salary2;
    cout << endl;

    employee1.setSalary(salary1);
    employee2.setSalary(salary2);

    double total;
    total = employee1.getSalary() + employee2.getSalary();

    if (employee1 > employee2)
    {
        cout << "First Employee has the higher salary.";
    }
    else
    {
        cout << "Second Employee has the higher salary.";
    }
}