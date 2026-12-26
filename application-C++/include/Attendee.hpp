#pragma once
#include <string>
using namespace std;

class Attendee {
private:
  string id;
  string fullName;

public:
  Attendee(string id, string fullName);
  string getId();
  void updateInfo(string fullName);
  void diplayInfo() const;
};
