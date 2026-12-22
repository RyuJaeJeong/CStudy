#include <stdio.h> // stdio.h 파일의 내용을 프로그램 안으로 복사

/**
 * 2-3 제어문자를 활용한 출력
 */
int main(void)
{
    printf("Be Happy\n");               // 줄 바꿈 '\n'    
    printf("12345678901234567890\n");       
    printf("My\tfriend\n");             // 'My'를 출력하고 탭 위치로 이동(\t) 후에 'friend'를 출력하고 줄 바꿈 '\n'    
    printf("Goot\bd\tchance\n");        // '\b'는 커서를 한칸 앞으로    
    printf("Cow\rW\a\n");               // \a 는 실제 소리가남!!! 개신기;
    return 0;
}