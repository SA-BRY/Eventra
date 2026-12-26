#pragma once

#include <iostream>
#include <string>
using namespace std;
class Attendee {
private:
  string id;
  string fullName;

public:
  Attendee(string id, string fullName) : id(id), fullName(fullName) {}

  const string getId() const { return id; }

  const string getFullName() const { return fullName; }

  void updateInfo(string fullName) { this->fullName = fullName; }

  void displayInfo() const {
    cout << "ID: " << id << endl;
    cout << "Full Name: " << fullName << endl;
  }
};
