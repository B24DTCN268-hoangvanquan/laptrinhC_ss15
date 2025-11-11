#include <stdio.h>

int binarySearch(int arr[], int size, int target) {
  int left = 0;
  int right = size - 1;

  while (left <= right) {
    int mid = (left + right) / 2;

    if (arr[mid] == target) {
      return mid;
    } else if (arr[mid] < target) {
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }

  return -1;
}

int main() {
  int arr[100];
  int size, target;

  printf("Nhập số lượng phần tử của mảng: ");
  scanf("%d", &size);

  printf("Nhập các phần tử của mảng đã sắp xếp tăng dần:\n");
  for (int i = 0; i < size; i++) {
    printf("Phần tử thứ %d: ", i + 1);
    scanf("%d", &arr[i]);
  }
  printf("Nhập giá trị cần tìm: ");
  scanf("%d", &target);
  int result = binarySearch(arr, size, target);

  if (result != -1)
    printf("Tìm thấy %d tại chỉ số %d.\n", target, result);
  else
    printf("Không tìm thấy %d trong mảng.\n", target);

  return 0;
}
