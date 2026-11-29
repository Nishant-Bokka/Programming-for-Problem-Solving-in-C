/* Q5(a) (Method 1 - Array Indexing): Linear search returning all matching indices */

#include <stdio.h>

int linear_search_all(const int arr[], int n, int key, int indices[]) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            indices[count] = i;
            count++;
        }
    }

    return count;
}

int main(void) {
    int default_arr[] = {3, 7, 2, 7, 9, 7};
    int n = 6;
    int key = 7;
    int indices[10];
    int count = 0;

    printf("Array: {3, 7, 2, 7, 9, 7}\n");
    printf("Enter search key (default: 7): ");
    if (scanf("%d", &key) != 1) return 1;

    count = linear_search_all(default_arr, n, key, indices);

    if (count > 0) {
        printf("Key %d found %d time(s) at 0-based indices: ", key, count);
        for (int i = 0; i < count; i++) {
            printf("[%d] ", indices[i]);
        }
        printf("\n1-based Positions: ");
        for (int i = 0; i < count; i++) {
            printf("%d ", indices[i] + 1);
        }
        printf("\n");
    } else {
        printf("Key %d not found.\n", key);
    }

    printf("Time Complexity: Best = O(1), Worst = O(n)\n");

    return 0;
}
