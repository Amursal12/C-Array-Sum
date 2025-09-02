#include <stdio.h> 
int sum_array(const int *a, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += a[i];
    return sum;
}
int main(void) {
    int nums[] = {1, 2, 3, 4, 5};
    int n = sizeof(nums)/sizeof(nums[0]);
    int s = sum_array(nums, n);
    printf("Sum = %d\n", s);
    return 0;
}

