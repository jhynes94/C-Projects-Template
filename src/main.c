#include "common.h"

int main(void) {
    printf("Modern C Project Boilerplate\n");
    printf("============================\n\n");
    
    example_t my_example;
    
    if (init_example(&my_example, "Sample Example", 42) == SUCCESS) {
        print_example(&my_example);
        printf("✓ Example initialized successfully\n");
        
        cleanup_example(&my_example);
        printf("✓ Example cleaned up\n");
    } else {
        fprintf(stderr, "✗ Failed to initialize example\n");
        return EXIT_FAILURE;
    }
    
    printf("\nBuild info:\n");
    printf("- C Standard: C17\n");
    printf("- Compiler: Clang\n");
    printf("- Build System: CMake + Ninja\n");
    printf("- IDE: VSCode\n");
    
    return EXIT_SUCCESS;
}
