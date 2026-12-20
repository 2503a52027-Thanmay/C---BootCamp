
#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int d[n];

        for (int i = 0; i < n; i++) {
            scanf("%d", &d[i]);
        }

        int i;

        for (i = 0; i < n - 1; i++) {
            if (d[i] > d[i + 1]) {
                break;
            }
        }

        if (i == n - 1) {
            printf("Yes\n");
        }
        else {
            printf("No\n");
        }
    }

    return 0;
}
