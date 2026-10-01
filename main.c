#include <stdio.h>

int main(void) {
    int c;
    int num = 0; // 숫자의 개수를 저장할 변수[cite: 92]

    printf("Input a string: ");

    // 엔터키('\n')가 입력될 때까지 한 글자씩 반복해서 읽어옵니다[cite: 92].
    while ((c = getchar()) != '\n') {
        // 읽어온 글자가 아스키코드표 기준으로 숫자 '0'부터 '9' 사이인지 확인합니다[cite: 92].
        if (c >= '0' && c <= '9') {
            num++; // 조건이 맞으면(숫자이면) 개수를 1씩 증가시킵니다[cite: 92].
        }
    }

    printf("the number of digits is %d\n", num);

    return 0;
}