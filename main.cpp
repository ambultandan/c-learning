#include <iostream>
#include <string>
using namespace std;

class EMPLOYEE {
protected:
  int E_number;
  string E_name;
  string Department;
  float Basic, Salary;
  char Grade;

public:
  void getDetails() {
    cout << "Enter Employee Number: ";
    cin >> E_number;
    cin.ignore();

    cout << "Enter Employee Name: ";
    getline(cin, E_name);

    cout << "Enter Department: ";
    getline(cin, Department);

    cout << "Enter the basic salary: ";
    cin >> Basic;

    cout << "Enter Grade(A/B/C): ";
    cin >> Grade;
  }

  void displayDetails() {
    cout << "\n---- Employee Details ----\n";
    cout << "Employee Number: " << E_number << endl;
    cout << "Employee Name: " << E_name << endl;
    cout << "Department: " << Department << endl;
    cout << "Basic Salary: " << Basic << endl;
    cout << "Grade: " << Grade << endl;
  }
};

class PAY : public EMPLOYEE {
private:
  float DA, HRA, PF;

public:
  void calculatePay() {
    if (Grade == 'A') {
      DA = 0.50 * Basic;
      HRA = 0.30 * Basic;
      PF = 0.10 * Basic;
    } else if (Grade == 'B') {
      DA = 0.40 * Basic;
      HRA = 0.25 * Basic;
      PF = 0.10 * Basic;
    } else {
      DA = 0.30 * Basic;
      HRA = 0.20 * Basic;
      PF = 0.10 * Basic;
    }
    Salary = Basic + DA + HRA - PF;
  }

  void displayPay() {
    cout << "\n---- Salary Details ----\n";
    cout << "Dearness Allowance(DA): " << DA << endl;
    cout << "House Rent Allowance(HRA): " << HRA << endl;
    cout << "Provident Fund(PF): " << PF << endl;
    cout << "Net Salary: " << Salary << endl;
  }
};

int main() {
  PAY emp;
  emp.getDetails();
  emp.displayDetails();
  emp.calculatePay();
  emp.displayPay();

  return 0;
}
