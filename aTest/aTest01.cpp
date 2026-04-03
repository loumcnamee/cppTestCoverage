#include <gtest/gtest.h>

#include "Date.h"

// Boundary tests for setDay
TEST(DateTest, SetDayValidLowerBoundary) {
  ItemDate date;
  EXPECT_NO_THROW(date.setDay(1));
  EXPECT_EQ(date.getDay(), 1);
}

TEST(DateTest, SetDayValidUpperBoundary) {
  ItemDate date;
  EXPECT_NO_THROW(date.setDay(31));
  EXPECT_EQ(date.getDay(), 31);
}

TEST(DateTest, SetDayInvalidBelowRange) {
  ItemDate date;
  EXPECT_THROW(date.setDay(0), std::out_of_range);
}

TEST(DateTest, SetDayInvalidAboveRange) {
  ItemDate date;
  EXPECT_THROW(date.setDay(32), std::out_of_range);
}

// Boundary tests for setMonth
TEST(DateTest, SetMonthValidLowerBoundary) {
  ItemDate date;
  EXPECT_NO_THROW(date.setMonth(1));
  EXPECT_EQ(date.getMonth(), 1);
}

TEST(DateTest, SetMonthValidUpperBoundary) {
  ItemDate date;
  EXPECT_NO_THROW(date.setMonth(12));
  EXPECT_EQ(date.getMonth(), 12);
}

TEST(DateTest, SetMonthInvalidBelowRange) {
  ItemDate date;
  EXPECT_THROW(date.setMonth(0), std::out_of_range);
}

TEST(DateTest, SetMonthInvalidAboveRange) {
  ItemDate date;
  EXPECT_THROW(date.setMonth(13), std::out_of_range);
}

// Test DateToStringAsNum, showDate2, and showDate3
TEST(DateTest, DateToStringAsNum) {
  ItemDate date(12, 23, 2021);
  EXPECT_EQ(date.DateToStringAsNum(), "12 /23 /2021");
}

TEST(DateTest, ShowDate2) {
  ItemDate date(12, 23, 2021);
  EXPECT_EQ(date.showDate2(), "December  23  2021");
}

TEST(DateTest, ShowDate3) {
  ItemDate date(12, 23, 2021);
  EXPECT_EQ(date.showDate3(), "23  December  2021");
}

// Boundary tests for setYear
TEST(DateTest, SetYearValidLowerBoundary) {
  ItemDate date;
  EXPECT_NO_THROW(date.setYear(0));
  EXPECT_EQ(date.getYear(), 0);
}

TEST(DateTest, SetYearValidUpperBoundary) {
  ItemDate date;
  EXPECT_NO_THROW(date.setYear(9999));
  EXPECT_EQ(date.getYear(), 9999);
}

TEST(DateTest, SetYearInvalidBelowRange) {
  ItemDate date;
  EXPECT_THROW(date.setYear(-1), std::out_of_range);
}

TEST(DateTest, SetYearInvalidAboveRange) {
  ItemDate date;
  EXPECT_THROW(date.setYear(10000), std::out_of_range);
}



// Test default constructor initializes fields to 1, 1, 2000
TEST(DateTest, DefaultConstructor) {
  ItemDate date;
  EXPECT_EQ(date.getYear(), 2000);
  EXPECT_EQ(date.getMonth(), 1);
  EXPECT_EQ(date.getDay(), 1);
}


// test constrcutor with specific values
TEST(DateTest, ConstructorTest) {
  
  ItemDate date1 = ItemDate(12,23,2021);

  ASSERT_EQ(date1.getYear(), 2021);
  ASSERT_EQ(date1.getMonth(), 12);
  ASSERT_EQ(date1.getDay(), 23);
}



