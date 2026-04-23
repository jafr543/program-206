#include <iostream>
#include <string>

using namespace std;

short EnterNumber(string massage)
{
short Number;
cout << massage;
cin >> Number;
return Number;
}

bool IsLeapyear(short Year)
{
    return(Year%400==0) || (Year%4==0 && Year%100!=0);
}

short daysinMonth(short month,short year)
{
    if(month<1 || month>12)
    return 0;

    short arr31[12]={31,28,31,30,31,30,31,31,30,31,30,31};

    return (month==2)? (IsLeapyear(year)? 29 : 28) : (month=arr31[month-1]);
}

bool Theyear(short Year)
{
  return IsLeapyear(Year)? 366 : 365;
}

short NumberofDaysFromtheBeginningofTheYear(short Day,short Month,short Year)
{

for(short i=1;i<=Month-1;i++)

{
    Day+=daysinMonth(i,Year);
}
    return Day;
}

struct stDate
{
    short Year;
    short Month;
    short Day;
};

stDate DateaddDays(short Days,stDate Date)
{
    short ReminingDays=Days + NumberofDaysFromtheBeginningofTheYear(Date.Day,Date.Month,Date.Year);
    short Monthdays=0;

    Date.Month=1;

    while(true)
    {
        Monthdays=daysinMonth(Date.Month,Date.Year);

        if(ReminingDays>Monthdays)
        {
            ReminingDays-=Monthdays;
            Date.Month++;

            if(Date.Month>12)
            {
               Date.Month=1;
               Date.Year++;
            }
        }
        else
        {
            Date.Day=ReminingDays;
            break;
        }
    }
 return Date;
}

stDate FullDateData()
{
 stDate Date;

Date.Day=EnterNumber("\nEnter Number of Day to check: ");

Date.Month=EnterNumber("\nEnter Number of Month to check: ");

Date.Year=EnterNumber("\nEnter Number of Year to check: ");

 return Date;
}

int main()
{
stDate Date = FullDateData();
short Days=EnterNumber("\nEnter Number of Day to Add: ");

Date=DateaddDays(Days,Date);
cout << "\n\nDate after adding [" << Days
     << "] :" << Date.Day << "/" << Date.Month << "/" << Date.Year;

system("pause>0");
}
