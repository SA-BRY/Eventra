#pragma once
#include <string>
using namespace std;

class Participant {
private:
  string id;
  string fullName;
  string role;

public:
  Participant(string id, string fullName, string role);
  void updateInfo(std::string fullName);
  void changeRole(std::string role);
  void displayInfo() const;
};
