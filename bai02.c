#include <stdio.h>
int sumOfDigits(int n) {
  int sum = 0;
  if (n < 0) {
    n = -n;
  }
  while (n > 0) {
    sum += n % 10;
    n /= 10;
  }
  return sum;
}

int main() {
  int number;
  printf("Nhập một số nguyên:");
  scanf("%d", &number);

  int result = sumOfDigits(number);
  printf("Tổng các chữ số của %d là: %d\n", number, result);

  return 0;
}
