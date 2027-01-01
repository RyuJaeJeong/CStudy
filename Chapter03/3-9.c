#include <stdio.h>

/**
 * scanf함수를 사용한 키보드 입력 
 */
int main(void)
{
    int a;          // int 형 변수 a 선언

    scanf("%d", &a);
    printf("입력한 값 : %d\n", a);

    short sh;
    scanf("%hd", &sh);
    printf("입력한 값 : %d\n", sh);

    
    return 0;
}

