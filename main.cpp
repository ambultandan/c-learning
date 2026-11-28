#include <iostream>
using namespace std;

class Hotel {
public:
  string *guests;

  Hotel(int rooms) {
    guests = new string[rooms];
    cout << "Rooms ready\n";
  }

  ~Hotel() {
    delete[] guests;
    cout << "Memory freed\n";
  }
};
int main() {
  Hotel myHotel(3);
  myHotel.guests[0] = "Liam";
  cout << "Guests: " << myHotel.guests[0] << "\n";
  return 0;
}
