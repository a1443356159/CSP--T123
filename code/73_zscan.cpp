#include <cstdio>
const int N = 505;
int a[N][N];
int main() {
    int n; scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    bool first = true;
    for (int s = 0; s <= 2 * n - 2; s++) {
        if (s % 2 == 0) {
            // Even diagonal: walk up-right.
            int r = (s < n) ? s : n - 1;
            int c = s - r;
            for (; r >= 0 && c < n; r--, c++) {
                if (!first) printf(" ");
                printf("%d", a[r][c]);
                first = false;
            }
        } else {
            // Odd diagonal: walk down-left.
            int c = (s < n) ? s : n - 1;
            int r = s - c;
            for (; c >= 0 && r < n; c--, r++) {
                if (!first) printf(" ");
                printf("%d", a[r][c]);
                first = false;
            }
        }
    }
    printf("\n");
    return 0;
}
