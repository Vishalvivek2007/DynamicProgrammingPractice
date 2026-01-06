#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int* howSum(int targetSum, int* numbers, int n,
            int** memo, int* memoSize) {

    // memo hit
    if (memoSize[targetSum] != -2)
        return memo[targetSum];

    // base cases
    if (targetSum == 0) {
        memo[targetSum] = malloc(0);
        memoSize[targetSum] = 0;
        return memo[targetSum];
    }

    if (targetSum < 0)
        return NULL;

    // try each number
    for (int i = 0; i < n; i++) {
        int remainder = targetSum - numbers[i];
        int* remainderResult = howSum(remainder, numbers, n, memo, memoSize);

        if (remainderResult != NULL) {
            int size = memoSize[remainder] + 1;
            int* result = malloc(size * sizeof(int));

            memcpy(result, remainderResult,
                   memoSize[remainder] * sizeof(int));
            result[size - 1] = numbers[i];

            memo[targetSum] = result;
            memoSize[targetSum] = size;
            return result;
        }
    }

    // impossible
    memo[targetSum] = NULL;
    memoSize[targetSum] = -1;
    return NULL;
}

int main() {
    int numbers[] = {2, 3};
    int target = 7;
    int n = 2;

    int** memo = malloc((target + 1) * sizeof(int*));
    int* memoSize = malloc((target + 1) * sizeof(int));

    for (int i = 0; i <= target; i++) {
        memo[i] = NULL;
        memoSize[i] = -2; // not computed
    }

    int* result = howSum(target, numbers, n, memo, memoSize);

    if (result != NULL) {
        printf("Result: ");
        for (int i = 0; i < memoSize[target]; i++)
            printf("%d ", result[i]);
        printf("\n");
    } else {
        printf("null\n");
    }

    return 0;
}
