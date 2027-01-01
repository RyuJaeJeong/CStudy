#include <stdio.h>

/**
 * 여러 가지 정수형 변수 
 */
int main(void){
    short sh = 32767;                       // short형 최대값 초기화 
    int in = 2147483647;                    // int형 최대값 초기화 
    long ln = 2147483647;                   // double 형 변수 da 선언 
    long long lln = 123451234512345;        // char형 변수 ch 선언 


    printf("short형 변수 출력: %d\n", sh);
    printf("int형 변수 출력: %d\n", in);
    printf("long형 변수 출력: %ld\n", ln);
    printf("long long형 변수 출력: %lld\n", lln);

    printf("\n\n");

    printf("-2 ^ %d - 1 ~ 2 ^ %d-1 -1\n", sizeof(short) * 8, sizeof(short) * 8);            // 2 byte
    printf("-2 ^ %d - 1 ~ 2 ^ %d-1 -1\n", sizeof(int) * 8, sizeof(int) * 8);                // 4 byte
    printf("-2 ^ %d - 1 ~ 2 ^ %d-1 -1\n", sizeof(long) * 8, sizeof(long) * 8);              // 4 byte
    printf("-2 ^ %d - 1 ~ 2 ^ %d-1 -1\n", sizeof(long long) * 8, sizeof(long long) * 8);    // 8 byte    
    return 0;
}