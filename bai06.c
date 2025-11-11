#include <stdio.h>
void bubbleSort(int arr[], int n) {
  for (int i = 0; i < n - 1; i++) {
    for (int j = 0; j < n - i - 1; j++) {
      if (arr[j] > arr[j + 1]) {
        int temp = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = temp;
      }
    }
  }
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

  bubbleSort(arr, n);

  printf("Mảng sau khi sắp xếp tăng dần:\n");
  for (int i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");

  return 0;
}
