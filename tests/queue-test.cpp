#include "gtest/gtest.h"

extern "C" {
#include "queue.h"
}

Queue_t queue;

TEST(QueueTest, SetupWorks) {
    EXPECT_EQ(1 + 1, 2);
}

TEST(QueueTest, AddToQueue) {

    EXPECT_EQ(initialize_queue(&queue, 10), true);
    EXPECT_EQ(queue.capacity, 10);
    EXPECT_EQ(queue.size, 0);

}


TEST(QueueTest, MultipleEnqueuesIncrementSize) {
    ASSERT_TRUE(initialize_queue(&queue, 10));
    task_t tasks[5] = {};

    for (size_t i = 0; i < 5; i++) {
        EXPECT_TRUE(enqueue(&queue, &tasks[i]));
        EXPECT_EQ(queue.size, i + 1);
    }
    EXPECT_EQ(queue.capacity, 10u);
}

TEST(QueueTest, DequeueReturnsTasksInFifoOrder) {
    ASSERT_TRUE(initialize_queue(&queue, 10));
    task_t a = {}, b = {}, c = {};
    ASSERT_TRUE(enqueue(&queue, &a));
    ASSERT_TRUE(enqueue(&queue, &b));
    ASSERT_TRUE(enqueue(&queue, &c));

    EXPECT_EQ(dequeue(&queue), &a);
    EXPECT_EQ(queue.size, 2u);
    EXPECT_EQ(dequeue(&queue), &b);
    EXPECT_EQ(queue.size, 1u);
    EXPECT_EQ(dequeue(&queue), &c);
    EXPECT_EQ(queue.size, 0u);
}

TEST(QueueTest, DequeueFromEmptyReturnsNull) {
    ASSERT_TRUE(initialize_queue(&queue, 10));
    EXPECT_EQ(dequeue(&queue), nullptr);
    EXPECT_EQ(queue.size, 0u);
}

TEST(QueueTest, WrapsAround) {
    ASSERT_TRUE(initialize_queue(&queue, 3));
    task_t a = {}, b = {}, c = {}, d = {};
    ASSERT_TRUE(enqueue(&queue, &a));
    ASSERT_TRUE(enqueue(&queue, &b));
    ASSERT_TRUE(enqueue(&queue, &c));

    EXPECT_EQ(dequeue(&queue), &a);
    ASSERT_TRUE(enqueue(&queue, &d));

    EXPECT_EQ(dequeue(&queue), &b);
    EXPECT_EQ(dequeue(&queue), &c);
    EXPECT_EQ(dequeue(&queue), &d);
}

TEST(QueueTest, PeekReturnsFrontWithoutRemoving) {
    ASSERT_TRUE(initialize_queue(&queue, 10));
    task_t a = {}, b = {};
    ASSERT_TRUE(enqueue(&queue, &a));
    ASSERT_TRUE(enqueue(&queue, &b));

    EXPECT_EQ(peek(&queue), &a);
    EXPECT_EQ(queue.size, 2u);

    EXPECT_EQ(dequeue(&queue), &a);
    EXPECT_EQ(peek(&queue), &b);
}

TEST(QueueTest, PeekEmptyReturnsNull) {
    ASSERT_TRUE(initialize_queue(&queue, 10));
    EXPECT_EQ(peek(&queue), nullptr);
}

TEST(QueueTest, IsEmpty) {
    ASSERT_TRUE(initialize_queue(&queue, 10));
    EXPECT_TRUE(isEmpty(&queue));

    task_t a = {};
    ASSERT_TRUE(enqueue(&queue, &a));
}
