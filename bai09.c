#include <stdio.h>

void findLeastFrequent(int arr[], int size) {
  int countArr[size];

  for (int i = 0; i < size; i++) {
    int count = 0;
    for (int j = 0; j < size; j++) {
      if (arr[i] == arr[j]) {
        count++;
      }
    }
    countArr[i] = count;
  }

  int minCount = countArr[0];
  int minElement = arr[0];

  for (int i = 1; i < size; i++) {
    if (countArr[i] < minCount) {
      minCount = countArr[i];
      minElement = arr[i];
    }
  }

  printf("Phần tử xuất hiện ít nhất là: %d, số lần xuất hiện: %d\n", minElement,
         minCount);
}

int main() {
  int arr[] = {1, 3, 5, 4, 6, 3, 2, 5, 6, 9};
  int size = 10;

  findLeastFrequent(arr, size);

  return 0;
}
