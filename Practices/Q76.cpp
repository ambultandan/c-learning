// Create a Student class with name(string) and marks(double) as private:
// Write a default constructor setting name = "Unkown" and " marks = 0.
// Write a parameterized constructor setting both values.
// Declare a display() method inside the class, and define it outside the class
// using ::. Test both constructors in main().

#include <iostream>
using namespace std;

class Student {
private:
  string name;
  double marks;

public:
  Student() {
    name = "Unkown";
    marks = 0;
  }
  Student(string n, double m) {
    name = n;
    marks = m;
  }
  void display();
};

void Student::display() {
  cout << name << endl;
  cout << marks << endl;
}

int main() {
  Student s1("Ambul", 80);
  Student s2("Golu", 78);
  Student s3();

  s1.display();
  s2.display();
  s3.display();

  return 0;
}
