
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

#include "../src/Participate.cpp"

#include "../src/Attendee.cpp"

using namespace std;

enum class EventStatus { Upcoming, Completed, Cancelled };

class Event {
protected:
  string name;
  string date;
  string time;
  string location;
  EventStatus status;

private:
  string id;
  int capacity;

  vector<Participant> participants;
  vector<Attendee> attendees;

public:
  Event(string id, string name, string date, string time, string location,
        int capacity)
      : name(name), date(date), time(time), location(location),
        status(EventStatus::Upcoming), id(id), capacity(capacity) {}

  string getId() { return id; }

  string getName() { return name; }

  EventStatus getStatus() { return status; }

  int getCapacity() { return capacity; }

  void updateDetails(string name, string date, string time, string location) {
    this->name = name;
    this->date = date;
    this->time = time;
    this->location = location;
  }

  void changeStatus(EventStatus status) { this->status = status; }
  bool updateCapacity(int capacity) {
    this->capacity = capacity;
    return true;
  }

  bool addParticipant(Participant &participant) {

    participants.push_back(participant);
    return true;
  }

  bool removeParticipant(string &id) {

    for (auto it = participants.begin(); it != participants.end(); ++it) {

      if (it->getId() == id) {
        participants.erase(it);
        return true;
      }
    }

    return false;
  }

  vector<Participant> listParticipants() { return participants; }

  bool addAttendee(Attendee attendee) {
    attendees.push_back(attendee);
    return true;
  }

  bool removeAttendee(string id) {
    for (auto it = attendees.begin(); it != attendees.end(); ++it) {

      if (it->getId() == id) {
        attendees.erase(it);
        return true;
      }
    }

    return false;
  }

  vector<Attendee> listAttendees() { return attendees; }

  int getAttendanceCount() { return attendees.size(); }

  int getAvailableSeats() { return capacity - getAttendanceCount(); }
};
