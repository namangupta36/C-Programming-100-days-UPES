// Check if the elements on the diagonal of a matrix are distinct.

#include <stdio.h>

int main() {
    int a[100][100], n, m, i, j, flag = 1;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    if(n != m) {
        flag = 0;
    }
    else {
        for(i = 0; i < n; i++) {
            for(j = i + 1; j < n; j++) {
                if(a[i][i] == a[j][j]) {
                    flag = 0;
                    break;
                }
            }
        }
    }

    if(flag == 1) {
        printf("True");
    }
    else {
        printf("False");
    }

    return 0;
}