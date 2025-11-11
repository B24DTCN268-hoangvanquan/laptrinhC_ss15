#include <stdio.h>

void elements(int arr[], int n, int *giaTri, int *soLan) {
  int maxCount = 0;
  int maxValue = arr[0];

  for (int i = 0; i < n; i++) {
    int count = 1;
    for (int j = i + 1; j < n; j++) {
      if (arr[j] == arr[i]) {
        count++;
      }
    }
    if (count > maxCount) {
      maxCount = count;
      maxValue = arr[i];
    }
  }

  *giaTri = maxValue;
  *soLan = maxCount;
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

  int giaTri, soLan;
  elements(arr, n, &giaTri, &soLan);

  printf("Phần tử xuất hiện nhiều nhất là: %d\n", giaTri);
  printf("Số lần xuất hiện: %d\n", soLan);

  return 0;
}
