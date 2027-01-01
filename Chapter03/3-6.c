#include <stdio.h>

/**
 * char 배열에 문자열 저장 
 */
int main(void)
{
    char fruit[20] = "strawberry";
    
    printf("딸기: %s\n", fruit);
    printf("딸기잼: %s %s\n", fruit, "jam");
    
    return 0;
}