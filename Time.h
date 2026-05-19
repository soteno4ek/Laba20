#pragma once
#include <iostream>
#include <iomanip>

class Time {
private:
    short int hours;
    short int minutes;

    void normalize(int h, int m) {
        int total = h * 60 + m;
        total %= (24 * 60);
        if (total < 0) {
            total += 24 * 60;
        }
        hours = static_cast<short int>(total / 60);
        minutes = static_cast<short int>(total % 60);
    }

public:
    Time() : hours(0), minutes(0) {}

    Time(short int h, short int m) {
        normalize(h, m);
    }

    Time(short int total_m) {
        normalize(0, total_m);
    }

    Time(const Time& other) {
        hours = other.hours;
        minutes = other.minutes;
    }

    short int getHours() const { return hours; }
    short int getMinutes() const { return minutes; }

    void setTime(short int h, short int m) {
        normalize(h, m);
    }

    friend std::ostream& operator<<(std::ostream& os, const Time& t) {
        os << std::setfill('0') << std::setw(2) << t.hours << ":"
            << std::setfill('0') << std::setw(2) << t.minutes;
        return os;
    }

    Time operator-(const Time& other) const {
        return Time(static_cast<short int>(hours - other.hours), static_cast<short int>(minutes - other.minutes));
    }

    Time& operator--() {
        normalize(hours, minutes - 1);
        return *this;
    }

    Time operator--(int) {
        Time temp(*this);
        normalize(hours, minutes - 1);
        return temp;
    }

    explicit operator short int() const {
        return hours;
    }

    operator bool() const {
        return (hours != 0 || minutes != 0);
    }

    Time operator+(unsigned int m) const {
        Time res(*this);
        res.normalize(res.hours, res.minutes + static_cast<int>(m));
        return res;
    }

    Time operator+(const Time& other) const {
        Time res(*this);
        res.normalize(res.hours + other.hours, res.minutes + other.minutes);
        return res;
    }
};