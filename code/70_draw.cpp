#include <cstdio>
const int SIZE = 101;
int covered[SIZE][SIZE];
int main() {
    int n; scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int x1, y1, x2, y2;
        scanf("%d%d%d%d", &x1, &y1, &x2, &y2);
        // The cell [x, x+1) x [y, y+1) is painted; the right and top edges are open.
        for (int x = x1; x < x2; x++)
            for (int y = y1; y < y2; y++)
                covered[x][y] = 1;
    }
    int area = 0;
    for (int x = 0; x < SIZE; x++)
        for (int y = 0; y < SIZE; y++)
            area += covered[x][y];
    printf("%d\n", area);
    return 0;
}
