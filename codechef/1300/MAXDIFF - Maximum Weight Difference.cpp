#include <stdio.h>
#include <stdlib.h>

static int compare_ints(const void *a, const void *b) {
    int lhs = *(const int *)a;
    int rhs = *(const int *)b;
    if (lhs < rhs) return -1;
    if (lhs > rhs) return 1;
    return 0;
}

static long long abs_ll(long long x) {
    return x < 0 ? -x : x;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t-- > 0) {
        int n, k;
        if (scanf("%d %d", &n, &k) != 2) {
            return 0;
        }

        int *weights = malloc((size_t)n * sizeof(int));
        if (weights == NULL) {
            return 1;
        }

        long long total_sum = 0;
        for (int i = 0; i < n; i++) {
            scanf("%d", &weights[i]);
            total_sum += weights[i];
        }

        qsort(weights, (size_t)n, sizeof(int), compare_ints);

        long long sum_first_k = 0;
        for (int i = 0; i < k; i++) {
            sum_first_k += weights[i];
        }

        long long sum_first_n_minus_k = 0;
        for (int i = 0; i < n - k; i++) {
            sum_first_n_minus_k += weights[i];
        }

        long long diff_k = abs_ll(total_sum - 2LL * sum_first_k);
        long long diff_rem = abs_ll(total_sum - 2LL * sum_first_n_minus_k);
        long long ans = diff_k > diff_rem ? diff_k : diff_rem;

        printf("%lld\n", ans);

        free(weights);
    }

    return 0;
}