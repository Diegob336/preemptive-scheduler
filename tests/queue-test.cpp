#include "gtest/gtest.h"

extern "C" {
#include "queue.h"
}

TEST(QueueTest, SetupWorks) {
    EXPECT_EQ(1 + 1, 2);
}
