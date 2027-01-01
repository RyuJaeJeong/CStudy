#include <stdio.h>

/**
 * 유효 숫자 확인
 */
int main(void)
{
    float ft = 1.234567890123456789;    // 유효 숫자가 많은 값으로 초기화 
    double db = 1.234567890123456789;
    printf("float형 변수의 값 : %.20f\n", ft);
    printf("double형 변수의 값 : %.20lf\n", db);

    double i = 0.1;
    double sum = 0;
    for (int a = 0; a < 10; a++)
    {
        sum += i;
    }
    printf("%.20lf\n", sum);    // 틀린값 나옴 쿠쿠루삥뽕
    return 0;
}