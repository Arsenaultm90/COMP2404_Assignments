#ifndef DATETIME_H
#define DATETIME_H

#include<string>

using namespace std;

class DateTime {
    private:
        int year, month, day, hour, minute, second;

    public:
        DateTime();
        DateTime(int year, int month, int day, int hour, int minute, int second);

        bool equals(const DateTime d);
        bool lessThan(const DateTime d);
        string getFormattedDateTime();
};

#endif