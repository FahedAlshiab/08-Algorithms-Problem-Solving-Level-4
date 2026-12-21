#include <iostream>

using namespace std;

struct sDate
{
    short Year;
    short Month;
    short Day;
};

bool IsLeapYear(short Year)
{
    return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}

short NumberOfDaysInAMonth(short Month, short Year)
{
    if (Month < 1 || Month > 12)
        return 0;

    int days[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : days[Month - 1];
}

bool IsFirstDayInMonth(sDate Date)
{
    return (Date.Day == 1);
}

bool IsFirstMonthInYear(short Month)
{
    return (Month == 1);
}

// Problem #33: Decrease Date By One Day
sDate DecreaseDateByOneDay(sDate Date)
{
    if (IsFirstDayInMonth(Date))
    {
        if (IsFirstMonthInYear(Date.Month))
        {
            Date.Month = 12;
            Date.Day = 31;
            Date.Year--;
        }
        else
        {
            Date.Month--;
            Date.Day = NumberOfDaysInAMonth(Date.Month, Date.Year);
        }
    }
    else
    {
        Date.Day--;
    }

    return Date;
}

// Problem #34: Decrease Date By X Days
sDate DecreaseDateByXDays(short Days, sDate Date)
{
    for (short i = 1; i <= Days; i++)
    {
        Date = DecreaseDateByOneDay(Date);
    }

    return Date;
}

// Problem #35: Decrease Date By One Week
sDate DecreaseDateByOneWeek(sDate Date)
{
    for (int i = 1; i <= 7; i++)
    {
        Date = DecreaseDateByOneDay(Date);
    }

    return Date;
}

// Problem #36: Decrease Date By X Weeks
sDate DecreaseDateByXWeeks(short Weeks, sDate Date)
{
    for (short i = 1; i <= Weeks; i++)
    {
        Date = DecreaseDateByOneWeek(Date);
    }

    return Date;
}

// Problem #37: Decrease Date By One Month
sDate DecreaseDateByOneMonth(sDate Date)
{
    if (Date.Month == 1)
    {
        Date.Month = 12;
        Date.Year--;
    }
    else
    {
        Date.Month--;
    }

    // Last check: day in date should not exceed max days in the current month.
    // Example: if date is 31/3/2022, decreasing one month should be 28/2/2022, not 31/2/2022.
    short NumberOfDaysInCurrentMonth = NumberOfDaysInAMonth(Date.Month, Date.Year);
    if (Date.Day > NumberOfDaysInCurrentMonth)
    {
        Date.Day = NumberOfDaysInCurrentMonth;
    }

    return Date;
}

// Problem #38: Decrease Date By X Months
sDate DecreaseDateByXMonths(short Months, sDate Date)
{
    for (short i = 1; i <= Months; i++)
    {
        Date = DecreaseDateByOneMonth(Date);
    }

    return Date;
}

// Problem #39: Decrease Date By One Year
sDate DecreaseDateByOneYear(sDate Date)
{
    Date.Year--;
    return Date;
}

// Problem #40: Decrease Date By X Years
sDate DecreaseDateByXYears(short Years, sDate Date)
{
    for (short i = 1; i <= Years; i++)
    {
        Date = DecreaseDateByOneYear(Date);
    }

    return Date;
}

// Problem #41: Decrease Date By X Years (Faster)
sDate DecreaseDateByXYearsFaster(short Years, sDate Date)
{
    Date.Year -= Years;
    return Date;
}

// Problem #42: Decrease Date By One Decade
sDate DecreaseDateByOneDecade(sDate Date)
{
    // Period of 10 years
    Date.Year -= 10;
    return Date;
}

// Problem #43: Decrease Date By X Decades
sDate DecreaseDateByXDecades(short Decade, sDate Date)
{
    for (short i = 1; i <= Decade * 10; i++)
    {
        Date = DecreaseDateByOneYear(Date);
    }

    return Date;
}

// Problem #44: Decrease Date By X Decades (Faster)
sDate DecreaseDateByXDecadesFaster(short Decade, sDate Date)
{
    Date.Year -= Decade * 10;
    return Date;
}

// Problem #45: Decrease Date By One Century
sDate DecreaseDateByOneCentury(sDate Date)
{
    // Period of 100 years
    Date.Year -= 100;
    return Date;
}

// Problem #46: Decrease Date By One Millennium
sDate DecreaseDateByOneMillennium(sDate Date)
{
    // Period of 1000 years
    Date.Year -= 1000;
    return Date;
}

short ReadDay()
{
    short Day;
    cout << "\nPlease enter a Day? ";
    cin >> Day;
    return Day;
}

short ReadMonth()
{
    short Month;
    cout << "Please enter a Month? ";
    cin >> Month;
    return Month;
}

short ReadYear()
{
    short Year;
    cout << "Please enter a Year? ";
    cin >> Year;
    return Year;
}

sDate ReadFullDate()
{
    sDate Date;
    Date.Day = ReadDay();
    Date.Month = ReadMonth();
    Date.Year = ReadYear();
    return Date;
}

int main()
{
    sDate Date1 = ReadFullDate();

    cout << "\nDate After:\n";

    // Problem #33
    Date1 = DecreaseDateByOneDay(Date1);
    cout << "\n01-Subtracting one day is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #34
    Date1 = DecreaseDateByXDays(10, Date1);
    cout << "\n02-Subtracting 10 days is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #35
    Date1 = DecreaseDateByOneWeek(Date1);
    cout << "\n03-Subtracting one week is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #36
    Date1 = DecreaseDateByXWeeks(10, Date1);
    cout << "\n04-Subtracting 10 weeks is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #37
    Date1 = DecreaseDateByOneMonth(Date1);
    cout << "\n05-Subtracting one month is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #38
    Date1 = DecreaseDateByXMonths(5, Date1);
    cout << "\n06-Subtracting 5 months is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #39
    Date1 = DecreaseDateByOneYear(Date1);
    cout << "\n07-Subtracting one year is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #40
    Date1 = DecreaseDateByXYears(10, Date1);
    cout << "\n08-Subtracting 10 years is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #41
    Date1 = DecreaseDateByXYearsFaster(10, Date1);
    cout << "\n09-Subtracting 10 years (faster) is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #42
    Date1 = DecreaseDateByOneDecade(Date1);
    cout << "\n10-Subtracting one decade is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #43
    Date1 = DecreaseDateByXDecades(10, Date1);
    cout << "\n11-Subtracting 10 decades is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #44
    Date1 = DecreaseDateByXDecadesFaster(10, Date1);
    cout << "\n12-Subtracting 10 decades (faster) is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #45
    Date1 = DecreaseDateByOneCentury(Date1);
    cout << "\n13-Subtracting one century is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #46
    Date1 = DecreaseDateByOneMillennium(Date1);
    cout << "\n14-Subtracting one millennium is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    return 0;
}