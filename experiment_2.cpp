#include <iostream>
using namespace std;

class ARITHMETIC {
private:
  float fnum;
  int inum;

public:
  void getValues() {
    cout << "Enter the float number: " << endl;
    cin >> fnum;
    cout << "Enter the integer number: " << endl;
    cin >> inum;
  }

  void displayValues() {
    cout << "Float Number: " << fnum << endl;
    cout << "Integer Number: " << inum << endl;
  }

  void ADD() { cout << "ADDITION: " << fnum + inum << endl; }

  void SUB() { cout << "SUBTRACTION: " << fnum - inum << endl; }

  void MUL() { cout << "MULTIPLICATION: " << fnum * inum << endl; }

  void DIV() {
    if (inum != 0) {
      cout << "DIVISION: " << fnum / inum << endl;
    } else {
      cout << "DIVISION: NOT POSSIBLE(division by zero)" << endl;
    }
  }
};

int main() {
  ARITHMETIC obj;

  obj.getValues();
  obj.displayValues();

  cout << "--- ARITHMETIC OPERATIONS ---" << endl;

  obj.ADD();
  obj.SUB();
  obj.MUL();
  obj.DIV();

  return 0;
}
