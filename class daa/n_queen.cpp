#include <stdio.h>
#include <stdlib.h>

int queen_placed[4];
int N=4;

void print() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (queen_placed[i] == j)
                printf("Q ");
            else
                printf(". ");
        }
        printf("\n");
    }
    printf("\n");
}

int isSafe(int row, int col) {
    for (int i = 0; i < row; i++) {
        if (queen_placed[i] == col || 
            queen_placed[i] - i == col - row || 
            queen_placed[i] + i == col + row)
            return 0;
    }
    return 1;
}
void solve(int row) {
    if (row == N) {
        print();
        return;
    }

    for (int col = 0; col < N; col++) {
        if (isSafe(row, col)) {
            queen_placed[row] = col;
            solve(row + 1);
        }
    }
}

int main() {
    printf("Solutions to %d-Queens problem:\n\n", N);
    solve(0);

    return 0;
}
