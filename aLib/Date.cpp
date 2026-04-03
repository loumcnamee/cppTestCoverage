#include "Date.h"

ItemDate::ItemDate()
{
  //Initialize variables.
  month = 1, day = 1, year = 2000;
}
ItemDate::ItemDate(unsigned int Month, unsigned int Day, unsigned int Year)
{
  setMonth(Month);
  setDay(Day);
  setYear(Year);
}
void ItemDate::setDay(unsigned int d)
{
  if (d < 1 || d > 31) {
    throw std::out_of_range("The day is invalid");
  } else {
    day = d;
  }
}
void ItemDate::setMonth(unsigned int m)
{
  if (m < 1 || m > 12) {
    throw std::out_of_range("The month is invalid");
  } else {
    month = m;
  }
}
void ItemDate::setYear(unsigned int y)
{
  if (y < 0 || y > 9999) {
    throw std::out_of_range("The year is invalid");
  } else {
    year = y;
  }
}

unsigned int ItemDate::getYear() const
 {
    return year;
 }

unsigned int ItemDate::getMonth() const
{
    return month;
}
unsigned int ItemDate::getDay() const
{
    return day;
}

std::string ItemDate::DateToStringAsNum()
{
  return std::to_string(month) + " /" + std::to_string(day) + " /" + std::to_string(year);
}
std::string ItemDate::showDate2()
{
  string monthName[] = { "January", "February", "March",
    "April", "May", "June", "July",
    "August", "September", "October",
    "November", "December" };
  return monthName[month - 1] + std::string("  ") + std::to_string(day) + "  " + std::to_string(year);
}
std::string ItemDate::showDate3()
{
  string monthName[] = { "January", "February", "March",
    "April", "May", "June", "July",
    "August", "September", "October",
    "November", "December" };
  return std::to_string(day) + "  " + monthName[month - 1] + "  " + std::to_string(year);
}