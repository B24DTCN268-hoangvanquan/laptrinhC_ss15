#include <stdio.h>

int removeDuplicates(int arr[], int size) {
  int i, j, k;
  for (i = 0; i < size; i++) {
    for (j = i + 1; j < size;) {
      if (arr[i] == arr[j]) {
        for (k = j; k < size - 1; k++) {
          arr[k] = arr[k + 1];
        }
        size--;
      } else {
        j++;
      }
    }
  }
  return size;
}

int main() {
  int arr[100];
  int size;
  printf("Nhập số lượng phần tử của mảng: ");
  scanf("%d", &size);
  printf("Nhập các phần tử của mảng:\n");
  for (int i = 0; i < size; i++) {
    printf("Phần tử thứ %d: ", i + 1);
    scanf("%d", &arr[i]);
  }
  int newSize = removeDuplicates(arr, size);

  printf("Mảng sau khi loại bỏ trùng lặp: ");
  for (int i = 0; i < newSize; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");

  return 0;
}
