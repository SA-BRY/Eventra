class Participant:
    def __init__(self, id, fullName, role):
        self.id = id
        self.fullName = fullName
        self.role = role

    def updateInfo(self, fullName, role):
        self.fullName = fullName
        self.role = role

    def changeRole(self, role):
        self.role = role

    def displayInfo(self):
        print(self.id, self.fullName, "-", self.role)


class Attendee:
    def __init__(self, id, fullName):
        self.id = id
        self.fullName = fullName
        self.attendanceStatus = False

    def updateInfo(self, fullName):
        self.fullName = fullName

    def updateAttendanceStatus(self, status):
        self.attendanceStatus = status

    def displayInfo(self):
        status = "Present" if self.attendanceStatus else "Absent"
        print(self.id, self.fullName, "-", status)
