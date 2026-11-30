#include <cstdio>
const int MAXN = 10000, MAXD = 20;
int q[MAXN][MAXD], k[MAXN][MAXD], v[MAXN][MAXD], w[MAXN];
long long product[MAXD][MAXD];
int main() {
    int n, d; scanf("%d%d", &n, &d);
    for (int i = 0; i < n; i++) for (int j = 0; j < d; j++) scanf("%d", &q[i][j]);
    for (int i = 0; i < n; i++) for (int j = 0; j < d; j++) scanf("%d", &k[i][j]);
    for (int i = 0; i < n; i++) for (int j = 0; j < d; j++) scanf("%d", &v[i][j]);
    for (int i = 0; i < n; i++) scanf("%d", &w[i]);
    // Compute K^T * V first: a d x d matrix, never the n x n one.
    for (int a = 0; a < d; a++)
        for (int b = 0; b < d; b++) {
            long long sum = 0;
            for (int i = 0; i < n; i++) sum += (long long)k[i][a] * v[i][b];
            product[a][b] = sum;
        }
    for (int i = 0; i < n; i++) {
        for (int b = 0; b < d; b++) {
            long long sum = 0;
            for (int a = 0; a < d; a++) sum += (long long)q[i][a] * product[a][b];
            sum *= w[i];
            printf("%lld%c", sum, b + 1 == d ? '\n' : ' ');
        }
    }
    return 0;
}
