#include <stdio.h>

void midCv(int A[10], int N);
void midCP(int B[10], int N);
int check(int A[10], int B[10], int N);
void read(int A[10], int N);

int main() {
    int N, A[10], B[10],f;
    scanf("%d", &N);
    if (N <= 0 || N > 10) {
        printf("Invalid\n");
    } else {
        read(A, N);
        midCv(A, N);
        midCP(B, N);
        f=check(A, B, N);
        if(f==1)
        printf("Yes\n");
        else
        printf("No\n");
    }
    return 0;
}

void read(int A[10], int N) {
    int i;
    for (i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }
}

void midCv(int A[10], int N) {

    (void)A;
    (void)N;
}

void midCP(int B[10], int N) {

    (void)B;
    (void)N;
}

int check(int A[10], int B[10], int N) {
    int i,f=1;
    for (i = 0; i < N; i++) {
        if (A[i] < B[i])
        f=0;
        else
        f=1;


    }
    return f;
}
