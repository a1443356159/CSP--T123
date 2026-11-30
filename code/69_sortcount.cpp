#include <cstdio>
#include <algorithm>
using namespace std;
const int MAXV = 1000;
struct Record { int value, count; };
bool less_record(const Record &a, const Record &b) {
    if (a.count != b.count) return a.count > b.count;
    return a.value < b.value;
}
int main() {
    int n; scanf("%d", &n);
    int count[MAXV + 1] = {0};
    for (int i = 0; i < n; i++) {
        int x; scanf("%d", &x);
        count[x]++;
    }
    Record records[MAXV + 1]; int total = 0;
    for (int value = 0; value <= MAXV; value++) {
        if (count[value] == 0) continue;
        records[total].value = value;
        records[total].count = count[value];
        total++;
    }
    sort(records, records + total, less_record);
    for (int i = 0; i < total; i++)
        printf("%d %d\n", records[i].value, records[i].count);
    return 0;
}
