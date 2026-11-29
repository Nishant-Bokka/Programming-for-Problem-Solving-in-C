/* Q2(d) (Method 1 - Traced Recursive Pass): Recursive bubble sort printing array state after each pass */

#include <stdio.h>

void print_array(const int arr[], int size) {
    printf("{");
    for (int i = 0; i < size; i++) {
        printf("%d%s", arr[i], (i == size - 1) ? "" : ", ");
    }
    printf("}\n");
}

void bubble_sort_recursive(int arr[], int n, int total_size) {
    int pass_num = 0;

    if (n <= 1) {
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            int temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
        }
    }

    pass_num = total_size - n + 1;
    printf("Pass %d (placed max in position %d): ", pass_num, n - 1);
    print_array(arr, total_size);

    bubble_sort_recursive(arr, n - 1, total_size);
}

int main(void) {
    int default_arr[] = {64, 25, 12, 22, 11};
    int count = (int)(sizeof(default_arr) / sizeof(default_arr[0]));
    int custom_choice = 0;

    printf("Use default array {64, 25, 12, 22, 11}? (1 = Yes, 2 = Enter custom): ");
    if (scanf("%d", &custom_choice) == 1 && custom_choice == 2) {
        printf("Enter number of elements (1 to 20): ");
        if (scanf("%d", &count) == 1 && count >= 1 && count <= 20) {
            int custom_arr[20];
            printf("Enter %d integers: ", count);
            for (int i = 0; i < count; i++) {
                if (scanf("%d", &custom_arr[i]) != 1) {
                    custom_arr[i] = 0;
                }
            }

            printf("\nInitial array: ");
            print_array(custom_arr, count);

            bubble_sort_recursive(custom_arr, count, count);

            printf("Sorted array:  ");
            print_array(custom_arr, count);
            return 0;
        }
    }

    printf("\nInitial array: ");
    print_array(default_arr, count);

    bubble_sort_recursive(default_arr, count, count);

    printf("Sorted array:  ");
    print_array(default_arr, count);

    return 0;
}
