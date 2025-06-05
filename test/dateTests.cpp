#include <gtest/gtest.h>
#include "../header/Date.h"

TEST (DateTests, DefaultConstructorTest) {
    Date sampleDate;

    EXPECT_EQ(sampleDate.day, 0);
    EXPECT_EQ(sampleDate.month, 0);
    EXPECT_EQ(sampleDate.year, 0);
}

TEST (DateTests, ParameterConstructorTest) {
    Date sampleDate("5/12/2005");

    EXPECT_EQ(sampleDate.day, 12);
    EXPECT_EQ(sampleDate.month, 5);
    EXPECT_EQ(sampleDate.year, 2005);
}

TEST (DateTests, LessThanOperatorTrueCaseTest) {
    Date sampleDateOne("3/4/1992");
    Date sampleDateTwo("6/22/2010");

    EXPECT_TRUE(sampleDateOne < sampleDateTwo);
}

TEST (DateTests, LessThanOperatorFalseCaseTest) {
    Date sampleDateOne("7/23/2019");
    Date sampleDateTwo("12/21/1975");

    EXPECT_FALSE(sampleDateOne < sampleDateTwo);
}

TEST (DateTests, AssignmentOperatorTest) {
    Date sampleDateOne;
    Date sampleDateTwo;

    sampleDateOne = "12/12/1921";
    sampleDateTwo = "2/23/2008";

    EXPECT_EQ(sampleDateOne.day, 12);
    EXPECT_EQ(sampleDateOne.month, 12);
    EXPECT_EQ(sampleDateOne.year, 1921);
    EXPECT_EQ(sampleDateTwo.day, 23);
    EXPECT_EQ(sampleDateTwo.month, 2);
    EXPECT_EQ(sampleDateTwo.year, 2008);
}

TEST (DateTests, toStringTest) {
    Date sampleDateOne;
    sampleDateOne.month = 2;
    sampleDateOne.day = 9;
    sampleDateOne.year = 2002;

    Date sampleDateTwo;
    sampleDateTwo.month = 6;
    sampleDateTwo.day = 14;
    sampleDateTwo.year = 2003;

    EXPECT_EQ(sampleDateOne.toString(), "2/9/2002");
    EXPECT_EQ(sampleDateTwo.toString(), "6/14/2003");
}

