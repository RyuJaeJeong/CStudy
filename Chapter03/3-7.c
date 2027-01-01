#include <stdio.h>
#include <string.h>

/**
 * char 배열에 문자열 복사 
 */
int main(void)
{
    char fruit[20] = "strawberry";    
    printf("딸기: %s\n", fruit);
    strcpy(fruit, "banana");
    printf("바나나: %s\n", fruit);
    
    return 0;
}