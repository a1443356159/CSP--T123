#include <cstdio>
const int MAXN = 10005;
int a[MAXN], buf[MAXN];
int main() {
    int n, m, t; scanf("%d%d%d", &n, &m, &t);
    int total = n * m;
    for (int i = 0; i < total; i++) scanf("%d", &a[i]);
    int rows = n, cols = m;
    while (t--) {
        int op, x, y; scanf("%d%d%d", &op, &x, &y);
        if (op == 3) {
            printf("%d\n", a[x * cols + y]);
        } else if (op == 1) {
            // Reshape keeps the reading order; only the shape changes.
            rows = x; cols = y;
        } else {
            for (int i = 0; i < rows; i++)
                for (int j = 0; j < cols; j++)
                    buf[j * rows + i] = a[i * cols + j];
            for (int i = 0; i < total; i++) a[i] = buf[i];
            int tmp = rows; rows = cols; cols = tmp;
        }
    }
    return 0;
}
