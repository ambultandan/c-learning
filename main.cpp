#include <iostream>
using namespace std;

class ClassB;

class ClassA {
private:
  int a;
  float b;

public:
  void getData() {
    cout << "Enter integer value for ClassA: ";
    cin >> a;
    cout << "Enter float value for ClassA: ";
    cin >> b;
  }
  void displayData() {
    cout << "ClassA-> Integer: " << a << ",Float: " << b << endl;
  }
  friend void showResult(ClassA, ClassB); // Friend function declaration
};

class ClassB {
private:
  int x;
  float y;

public:
  void getData() {
    cout << "Enter integer value for ClassB: ";
    cin >> x;
    cout << "Enter float value for ClassB: ";
    cin >> y;
  }
  void displayData() {
    cout << "ClassB->Integer: " << x << ", Float: " << y << endl;
  }
  friend void showResult(ClassA, ClassB);
};

// Friend function definition
void showResult(ClassA obj1, ClassB obj2) {
  cout << "\n--- Displaying Values using Friend Function ---" << endl;
  cout << "ClassA-> Integer:" << obj1.a << "Float:" << obj1.b << endl;
  cout << "ClassB-> Integer:" << obj2.x << ",Float: " << obj2.y << endl;
}

int main() {
  ClassA A;
  ClassB B;

  cout << "Enter data for ClassA: " << endl;
  A.getData();
  cout << "Enter data for ClassB: " << endl;
  B.getData();

  cout << "\n--- Displaying Values using member Functions ---" << endl;
  A.displayData();
  B.displayData();

  showResult(A, B);

  return 0;
}
