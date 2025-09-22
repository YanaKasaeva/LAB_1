#include <gtest/gtest.h>
#include "../include/gcd.h"

TEST(GCDTest, PositiveNumbers) {
    EXPECT_EQ(gcd(12, 18), 6);
    EXPECT_EQ(gcd(48, 36), 12);
    EXPECT_EQ(gcd(81, 27), 27);
}

TEST(GCDTest, NegativeNumbers) {
    EXPECT_EQ(gcd(-12, 18), 6);
    EXPECT_EQ(gcd(12, -18), 6);
    EXPECT_EQ(gcd(-12, -18), 6);
}

TEST(GCDTest, ZeroValues) {
    EXPECT_EQ(gcd(0, 5), 5);
    EXPECT_EQ(gcd(5, 0), 5);
    EXPECT_EQ(gcd(0, 0), 0);
    EXPECT_EQ(gcd(0, -5), 5);
}

TEST(GCDTest, SameNumbers) {
    EXPECT_EQ(gcd(7, 7), 7);
    EXPECT_EQ(gcd(-15, -15), 15);
    EXPECT_EQ(gcd(0, 0), 0);
}

TEST(GCDTest, PrimeNumbers) {
    EXPECT_EQ(gcd(13, 17), 1);
}

