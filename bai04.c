#include <stdio.h>
int sumArray(int arr[], int n) {
  int sum = 0;
  for (int i = 0; i < n; i++) {
    sum += arr[i];
  }
  return sum;
}

int main() {
  int n;
  printf("Nhập số lượng phần tử của mảng: ");
  scanf("%d", &n);

  int arr[n];
  printf("Nhập các phần tử của mảng:\n");
  for (int i = 0; i < n; i++) {
    printf("Phần tử thứ %d: ", i + 1);
    scanf("%d", &arr[i]);
  }
  int result = sumArray(arr, n);
  printf("Tổng các phần tử trong mảng là: %d\n", result);

  return 0;
}
