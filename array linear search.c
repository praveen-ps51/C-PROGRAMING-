#include <stdio.h>



void read(int A[], int n);
int LS(int A[], int n, int key);

int main() {
    int A[1], n, key, occurrence;

    printf("enter no of elements\n");
    scanf("%d", &n);

    if (n <= 0 ) {
        printf("invalid input\n");
    } else {
        read(A, n);

        printf("enter key element to be searched\n");
        scanf("%d", &key);

        printf("found at index (0-based): ");
        occurrence = LS(A, n, key);
        printf("\n");

        if (occurrence > 0) {
            printf("%d element found %d times ,successful search\n", key, occurrence);
        } else {
            printf("%d element not found\n", key);
        }
    }

    return 0;
}

void read(int A[], int n) {
    int i;
    printf("enter numbers of your choice\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    printf("entered numbers are ");
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int LS(int A[], int n, int key) {
    int i, f = 0;
    for (i = 0; i < n; i++) {
        if (A[i] == key) {
            f++;
            printf("%d ", i);
        }
    }
    return f;
}

