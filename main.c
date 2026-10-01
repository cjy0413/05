#include <stdio.h>

int main(void) {
    int num;

    printf("정수 하나를 입력하시오:");
    scanf("%d", &num);

    // 입력된 숫자가 0보다 작으면(음수이면) 마이너스를 붙여서 양수로 만듦[cite: 92]
    if (num < 0) {
        num = -num; 
    }

    printf("절대값은 %d 입니다.\n", num);

    return 0;
}