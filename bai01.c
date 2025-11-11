#include <stdio.h>

int brand(int a, int b) { return a - b; }

int accumulate(int a, int b) { return a * b; }

int main() {
  int x, y;
  printf("Nhập hai số nguyên: ");
  scanf("%d %d", &x, &y);

  int bra = brand(x, y);
  int accu = accumulate(x, y);

  printf("Hiệu của hai số là: %d\n", bra);
  printf("Tích của hai số là: %d\n", accu);

  return 0;
}
