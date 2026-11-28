#include "unity.h"
#include "calc.c"

void setUp(void) {}
void tearDown(void) {}

void test_add(void) { TEST_ASSERT_EQUAL(4, add(2, 2)); }
void test_sub(void) { TEST_ASSERT_EQUAL(0, sub(1, 1)); }

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_add);
    RUN_TEST(test_sub);
    return UNITY_END();
}
