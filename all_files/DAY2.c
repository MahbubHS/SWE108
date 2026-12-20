#include <stdio.h>

int main() {
    int array[6] = {1, 2, 3, 4, 5, 6};
    int target = 4;

    int l = 0, r = sizeof(array) / sizeof(array[0]) - 1;
    int found = 0;

    while (l <= r) {
        int mid = l + (r - l) / 2;

        if (array[mid] == target) {
            printf("Target %d found at index: %d\n", target, mid);
            found = 1;
            break;
        } else if (array[mid] > target) {
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    if (!found) {
        print("Target %d not found\n", target);
    }

    return 0;
}