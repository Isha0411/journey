#include <stdio.h>
#include <string.h>

void findLCS(char *S1, char *S2) {
    int m = strlen(S1);
    int n = strlen(S2);
    int L[m + 1][n + 1];

    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0 || j == 0)
                L[i][j] = 0;
            else if (S1[i - 1] == S2[j - 1])
                L[i][j] = L[i - 1][j - 1] + 1;
            else
                L[i][j] = (L[i - 1][j] > L[i][j - 1]) ? L[i - 1][j] : L[i][j - 1];
        }
    }

    int index = L[m][n];
    char LCS[index + 1];
    LCS[index] = '\0'; 

    int i = m, j = n;
    while (i > 0 && j > 0) {
        if (S1[i - 1] == S2[j - 1]) {
            LCS[index - 1] = S1[i - 1];
            i--;
            j--;
            index--;
        } else if (L[i - 1][j] > L[i][j - 1])
            i--;
        else
            j--;
    }

    printf("Longest Common Subsequence: %s\n", LCS);
}

int main() {
    char S1[] = "vikas";
    char S2[] = "avinash";

    findLCS(S1, S2);

    return 0;
}