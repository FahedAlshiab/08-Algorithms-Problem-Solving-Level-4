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

bool IsLastDayInMonth(sDate Date)
{
    return (Date.Day == NumberOfDaysInAMonth(Date.Month, Date.Year));
}

bool IsLastMonthInYear(short Month)
{
    return (Month == 12);
}

sDate IncreaseDateByOneDay(sDate Date)
{
    if (IsLastDayInMonth(Date))
    {
        if (IsLastMonthInYear(Date.Month))
        {
            Date.Month = 1;
            Date.Day = 1;
            Date.Year++;
        }
        else
        {
            Date.Day = 1;
            Date.Month++;
        }
    }
    else
    {
        Date.Day++;
    }

    return Date;
}

// Problem #20: Increase Date By X Days
sDate IncreaseDateByXDays(short Days, sDate Date)
{
    for (short i = 1; i <= Days; i++)
    {
        Date = IncreaseDateByOneDay(Date);
    }

    return Date;
}

// Problem #21: Increase Date By One Week
sDate IncreaseDateByOneWeek(sDate Date)
{
    for (int i = 1; i <= 7; i++)
    {
        Date = IncreaseDateByOneDay(Date);
    }

    return Date;
}

// Problem #22: Increase Date By X Weeks
sDate IncreaseDateByXWeeks(short Weeks, sDate Date)
{
    for (short i = 1; i <= Weeks; i++)
    {
        Date = IncreaseDateByOneWeek(Date);
    }

    return Date;
}

// Problem #23: Increase Date By One Month
sDate IncreaseDateByOneMonth(sDate Date)
{
    if (Date.Month == 12)
    {
        Date.Month = 1;
        Date.Year++;
    }
    else
    {
        Date.Month++;
    }

    // Last check: day in date should not exceed max days in the current month.
    // Example: if date is 31/1/2022, increasing one month should be 28/2/2022, not 31/2/2022.
    short NumberOfDaysInCurrentMonth = NumberOfDaysInAMonth(Date.Month, Date.Year);
    if (Date.Day > NumberOfDaysInCurrentMonth)
    {
        Date.Day = NumberOfDaysInCurrentMonth;
    }

    return Date;
}

// Problem #24: Increase Date By X Months
sDate IncreaseDateByXMonths(short Months, sDate Date)
{
    for (short i = 1; i <= Months; i++)
    {
        Date = IncreaseDateByOneMonth(Date);
    }

    return Date;
}

// Problem #25: Increase Date By One Year
sDate IncreaseDateByOneYear(sDate Date)
{
    Date.Year++;
    return Date;
}

// Problem #26: Increase Date By X Years
sDate IncreaseDateByXYears(short Years, sDate Date)
{
    for (short i = 1; i <= Years; i++)
    {
        Date = IncreaseDateByOneYear(Date);
    }

    return Date;
}

// Problem #27: Increase Date By X Years (Faster)
sDate IncreaseDateByXYearsFaster(short Years, sDate Date)
{
    Date.Year += Years;
    return Date;
}

// Problem #28: Increase Date By One Decade
sDate IncreaseDateByOneDecade(sDate Date)
{
    // Period of 10 years
    Date.Year += 10;
    return Date;
}

// Problem #29: Increase Date By X Decades
sDate IncreaseDateByXDecades(short Decade, sDate Date)
{
    for (short i = 1; i <= Decade * 10; i++)
    {
        Date = IncreaseDateByOneYear(Date);
    }

    return Date;
}

// Problem #30: Increase Date By X Decades (Faster)
sDate IncreaseDateByXDecadesFaster(short Decade, sDate Date)
{
    Date.Year += Decade * 10;
    return Date;
}

// Problem #31: Increase Date By One Century
sDate IncreaseDateByOneCentury(sDate Date)
{
    // Period of 100 years
    Date.Year += 100;
    return Date;
}

// Problem #32: Increase Date By One Millennium
sDate IncreaseDateByOneMillennium(sDate Date)
{
    // Period of 1000 years
    Date.Year += 1000;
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

    Date1 = IncreaseDateByOneDay(Date1);
    cout << "\n01-Adding one day is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #20
    Date1 = IncreaseDateByXDays(10, Date1);
    cout << "\n02-Adding 10 days is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #21
    Date1 = IncreaseDateByOneWeek(Date1);
    cout << "\n03-Adding one week is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #22
    Date1 = IncreaseDateByXWeeks(10, Date1);
    cout << "\n04-Adding 10 weeks is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #23
    Date1 = IncreaseDateByOneMonth(Date1);
    cout << "\n05-Adding one month is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #24
    Date1 = IncreaseDateByXMonths(5, Date1);
    cout << "\n06-Adding 5 months is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #25
    Date1 = IncreaseDateByOneYear(Date1);
    cout << "\n07-Adding one year is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #26
    Date1 = IncreaseDateByXYears(10, Date1);
    cout << "\n08-Adding 10 Years is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #27
    Date1 = IncreaseDateByXYearsFaster(10, Date1);
    cout << "\n09-Adding 10 Years (faster) is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #28
    Date1 = IncreaseDateByOneDecade(Date1);
    cout << "\n10-Adding one Decade is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #29
    Date1 = IncreaseDateByXDecades(10, Date1);
    cout << "\n11-Adding 10 Decades is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #30
    Date1 = IncreaseDateByXDecadesFaster(10, Date1);
    cout << "\n12-Adding 10 Decade (faster) is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #31
    Date1 = IncreaseDateByOneCentury(Date1);
    cout << "\n13-Adding One Century is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    // Problem #32
    Date1 = IncreaseDateByOneMillennium(Date1);
    cout << "\n14-Adding One Millennium is: "
        << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    return 0;
}