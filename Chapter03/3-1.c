#include <stdio.h>

/**
 * 변수의 선언과 사용
 */
int main(void){
    int a;          // int 형 변수 a 선언
    int b, c;       // 2개의 int형 변수 b,c 동시에 선언 
    double da;      // double 형 변수 da 선언 
    char ch;        // char형 변수 ch 선언 

    a = 10;
    b = a;
    c = a + 20;
    da = 0.035;
    ch = 'A';

    printf("변수 a의 값: %d\n", a);
    printf("변수 b의 값: %d\n", b);
    printf("변수 c의 값: %d\n", c);
    printf("변수 da의 값: %.1lf\n", da);       // 실수 출력
    printf("변수 da의 값: %.2le\n", da);       // 지수 표현법 
    printf("변수 ch의 값: %c\n", ch);

    return 0;
}