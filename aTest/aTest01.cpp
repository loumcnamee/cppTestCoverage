#include <gtest/gtest.h>

#include "Date.h"


// Demonstrate some basic assertions.
TEST(DateTest, ConstructorTest) {
  
  ItemDate date1 = ItemDate(12,23,2021);

  ASSERT_EQ(date1.getYear(), 2021);
  ASSERT_EQ(date1.getMonth(), 12);
  ASSERT_EQ(date1.getDay(), 23);
}


