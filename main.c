#include <stdio.h>

int main(void) {
    int num1, num2;
    char op;

    printf("enter the calculation : ");
    // %d와 %c, %d를 연속으로 써서 한 번에 입력받습니다[cite: 96].
    // %c 앞의 공백 한 칸은 엔터나 띄어쓰기 오류를 방지해 줍니다.
    scanf("%d %c %d", &num1, &op, &num2);

    // 연산자(op)가 무엇인지에 따라 각각 다른 계산 결과를 출력합니다[cite: 96].
    switch (op) {
        case '+':
            printf("%d\n", num1 + num2);
            break;
        case '-':
            printf("%d\n", num1 - num2);
            break;
        case '*':
            printf("%d\n", num1 * num2);
            break;
        case '/':
            printf("%d\n", num1 / num2);
            break;
        case '%':
            printf("%d\n", num1 % num2);
            break;
        default:
            printf("잘못된 연산자입니다.\n");
            break;
    }

    return 0;
}