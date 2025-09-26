#include<string>
#include"DateTime.h"

using namespace std;

DateTime::DateTime() : year(0), month(0), day(0), hour(0), minute(0), second(0) {}

DateTime::DateTime(int year, int month, int day, int hour, int minute, int second) {
    this->year = year;
    this->month = month;
    this->day = day;
    this->hour = hour;
    this->minute = minute;
    this->second = second;
}

bool DateTime::equals(const DateTime d) {
    return year == d.year && 
        month == d.month && 
        day == d.day && 
        hour == d.hour && 
        minute == d.minute && 
        second == d.second;
}

bool DateTime::lessThan(const DateTime d) {
    int varCount = 6;
    int localDateTime[] = {year, month, day, hour, minute, second};
    int remoteDateTime[] = {d.year, d.month, d.day, d.hour, d.minute, d.second};

    for (int i = 0; i < varCount; i++) {
        if (localDateTime[i] < remoteDateTime[i]) return true;
        else if (localDateTime[i] > remoteDateTime[i]) return false;
    }

    return false;
}

string DateTime::getFormattedDateTime() {
    string months[] = {"Invalid", "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    return months[month] + " " + to_string(day) + ", " + to_string(year) + ", " + to_string(hour) + ":" + to_string(minute) + ":" + to_string(second); 
}