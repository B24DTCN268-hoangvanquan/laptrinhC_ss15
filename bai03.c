#include <stdio.h>

int reverseNumber(int n) {
  int reversed = 0;
  int isNegative = 0;
  if (n < 0) {
    isNegative = 1;
    n = -n;
  }

  while (n > 0) {
    reversed = reversed * 10 + n % 10;
    n /= 10;
  }

  return isNegative ? -reversed : reversed;
}

int main() {
  int number;
  printf("Nhập một số nguyên: ");
  scanf("%d", &number);

  int result = reverseNumber(number);
  printf("Số đảo ngược của %d là: %d\n", number, result);

  return 0;
}
