#include "common.h"
#include <assert.h>

void test_init_example(void) {
    example_t example;
    int result = init_example(&example, "Test", 123);
    
    assert(result == SUCCESS);
    assert(strcmp(example.name, "Test") == 0);
    assert(example.id == 123);
    assert(example.active == true);
    
    printf("✓ test_init_example passed\n");
}

void test_init_example_null_pointer(void) {
    int result = init_example(NULL, "Test", 123);
    assert(result == ERROR);
    
    example_t example;
    result = init_example(&example, NULL, 123);
    assert(result == ERROR);
    
    printf("✓ test_init_example_null_pointer passed\n");
}

void test_cleanup_example(void) {
    example_t example;
    init_example(&example, "Test", 123);
    
    cleanup_example(&example);
    
    assert(example.id == 0);
    assert(example.active == false);
    
    printf("✓ test_cleanup_example passed\n");
}

int main(void) {
    printf("Running tests...\n");
    
    test_init_example();
    test_init_example_null_pointer();
    test_cleanup_example();
    
    printf("\n✓ All tests passed!\n");
    return EXIT_SUCCESS;
}