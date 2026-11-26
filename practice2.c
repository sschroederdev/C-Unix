#include <stdio.h>
#include <stdlib.h>
int calculate_sum(int* arr, int n){
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }
    return sum;
}
int main(){
    int nums[] = {1, 2, 3, 4, 5};
    int sum = calculate_sum(nums, 5);
    printf("Sum: %d\n", sum);
}
