#include "../test/cb_functional_test.c" 
int any_test_failed= 0;

int main() {
    run_cb_test();
    return any_test_failed;
}