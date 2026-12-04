#include <stdio.h>

void read(int A[105], int N);
void maxdigit(int A[105], int N);
void updatedarray(int A[105], int N);

int main() {
    int N, A[105];

    if (scanf("%d", &N) != 1) {
        return 1;
    }

    if (N <= 0 || N > 105) {
        printf("Invalid size\n");
    } else {
        read(A, N);
        maxdigit(A, N);
        updatedarray(A, N);
    }

    return 0;
}

void read(int A[105], int N) {
    int i;
    for (i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }
}

void maxdigit(int A[105], int N) {
    int i, rem, MD;
    for (i = 0; i < N; i++) {
        int num = A[i];


        MD = 0;
        if (num <= 0) {
            continue;
        }
        else
        {
         while (num > 0)
         {
                rem = num % 10;
                if (rem > MD) {
                    MD = rem;
                }
                num = num / 10;
            }
        }
        A[i] = MD;
    }
}

void updatedarray(int A[105], int N) {
    int i;
    for (i = 0; i < N; i++)
     {
        if(A[i]<0)
        {continue;}
        else
        printf("%d ", A[i]);
    }
    printf("\n");
}
