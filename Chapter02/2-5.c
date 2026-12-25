#include <stdio.h>

/**
 * 3가지 진법의 정수 상수 
 * 작성자: 류재정
 */
int main(void)
{   
    printf("%d\n", 12);    // 10진법
    printf("%d\n", 014);   // 8진법, 앞에 0 붙임 
    printf("%d\n", 0xc);   // 16진법, 앞에  0x 붙임

    printf("%o\n", 12);    // 8진법으로 출력
    printf("%x\n", 12);    // 16진법으로 출력 
    printf("%X\n", 12);    // 16진법 대문자로 출력 
    return 0;
}