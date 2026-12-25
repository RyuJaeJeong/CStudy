#include <stdio.h>

/**
 * 문자와 문자열 데이터 출력 
 */
int main(void)
{
    printf("%c\n", 'A');    // 문자 상수
    printf("%s\n", "A");    // 문자열 상수
    printf("%c은 %s입니다.\n", '1', "first");   // 문자는 %c, 문자열은 %s임 
    
    return 0;
}