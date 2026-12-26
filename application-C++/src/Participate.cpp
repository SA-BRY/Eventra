#pragma once

#include <iostream>
#include <string>
using namespace std;
class Participant {
private:
  string id;
  string fullName;
  string role;

public:
  Participant(string id, string fullName, string role)
      : id(id), fullName(fullName), role(role) {}

  string getId() const { return id; }

  string getFullName() const { return fullName; }

  string getRole() const { return role; }

  void updateInfo(string fullName) { this->fullName = fullName; }

  void changeRole(string role) { this->role = role; }

  void displayInfo() {
    cout << "ID: " << id << endl;
    cout << "Full Name: " << fullName << '\n';
    cout << "Role: " << role << '\n';
  }
};
