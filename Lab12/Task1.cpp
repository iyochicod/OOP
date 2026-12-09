#include <chrono>
#include <iomanip>
#include <iostream>
#include <stdexcept>

class Calendar {
    std::chrono::sys_days date;

    Calendar& shiftDays(long long amount)
    {
        using namespace std::chrono;
        const sys_days first{year{1}/January/1};
        const sys_days last{year{9999}/December/31};

        if (amount < (first - date).count() || amount > (last - date).count())
            throw std::out_of_range("Date is outside years 0001-9999");

        date += days{static_cast<days::rep>(amount)};
        return *this;
    }

public:
    Calendar(int day = 1, int month = 1, int year = 2000)
    {
        setDate(day, month, year);
    }

    Calendar(const Calendar&) = default;
    ~Calendar() = default;

    void setDate(int day, int month, int year)
    {
        using namespace std::chrono;
        if (year < 1 || year > 9999 || month < 1 || month > 12
            || day < 1 || day > 31)
            throw std::invalid_argument("Invalid calendar date");

        const year_month_day candidate{
            std::chrono::year{year},
            std::chrono::month{static_cast<unsigned>(month)},
            std::chrono::day{static_cast<unsigned>(day)}
        };
        if (!candidate.ok())
            throw std::invalid_argument("Invalid calendar date");

        date = sys_days{candidate};
    }

    unsigned getDay() const
    {
        return unsigned(std::chrono::year_month_day{date}.day());
    }

    unsigned getMonth() const
    {
        return unsigned(std::chrono::year_month_day{date}.month());
    }

    int getYear() const
    {
        return int(std::chrono::year_month_day{date}.year());
    }

    Calendar& operator=(const Calendar& other) = default;
    Calendar& operator+=(int days) { return shiftDays(days); }
    Calendar& operator-=(int days) { return shiftDays(-static_cast<long long>(days)); }

    bool operator==(const Calendar& other) const { return date == other.date; }
    bool operator!=(const Calendar& other) const { return !(*this == other); }
    bool operator<(const Calendar& other) const { return date < other.date; }
    bool operator>(const Calendar& other) const { return other < *this; }
    bool operator<=(const Calendar& other) const { return !(other < *this); }
    bool operator>=(const Calendar& other) const { return !(*this < other); }
};

void printDate(const char* label, const Calendar& date)
{
    std::cout << label << std::setfill('0')
              << std::setw(2) << date.getDay() << '.'
              << std::setw(2) << date.getMonth() << '.'
              << std::setw(4) << date.getYear() << '\n';
}

int main()
{
    Calendar a(28, 2, 2024);
    Calendar b;
    b = a;
    printDate("b = a: ", b);

    a += 1;
    printDate("a += 1: ", a);
    a += 1;
    printDate("a += 1: ", a);
    a -= 2;
    printDate("a -= 2: ", a);

    a.setDate(31, 12, 2024);
    printDate("setDate: ", a);
    a += 1;
    printDate("a += 1: ", a);

    std::cout << std::boolalpha
              << "a == b: " << (a == b) << " | a != b: " << (a != b) << '\n'
              << "a <  b: " << (a < b)  << " | a >  b: " << (a > b)  << '\n'
              << "a <= b: " << (a <= b) << " | a >= b: " << (a >= b) << '\n';

    try {
        a.setDate(29, 2, 2023);
    } catch (const std::invalid_argument& error) {
        std::cout << "29.02.2023: " << error.what() << '\n';
    }
    printDate("a after invalid input: ", a);
}
