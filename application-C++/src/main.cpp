#include "../src/Attendee.cpp"
#include "../src/Participate.cpp"

int main() {
  Participant participant("P001", "Sabry", "Organizer");
  Attendee attendee("A001", "jehad saad");

  participant.displayInfo();

  cout << endl;

  attendee.displayInfo();

  return 0;
}
