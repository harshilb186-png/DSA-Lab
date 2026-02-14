#include <stdio.h>

#define MAX1 10
#define MAX2 10
#define MAXM 20

int SubArray1[MAX1], SubArray2[MAX2], MainArray[MAXM];
int n1 = 0, n2 = 0, nm = 0;

/* Utility Functions */
void display(int arr[], int n) {
    if (n == 0) {
        printf("Array is empty\n");
        return;
    }
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

/* Insert Operations */
void insertBegin(int arr[], int *n, int max) {
    if (*n == max) return;
    int val;
    printf("Enter value: ");
    scanf("%d", &val);
    for (int i = *n; i > 0; i--)
        arr[i] = arr[i - 1];
    arr[0] = val;
    (*n)++;
}

void insertEnd(int arr[], int *n, int max) {
    if (*n == max) return;
    printf("Enter value: ");
    scanf("%d", &arr[*n]);
    (*n)++;
}

void insertPos(int arr[], int *n, int max) {
    int pos, val;
    if (*n == max) return;
    printf("Enter position and value: ");
    scanf("%d %d", &pos, &val);
    if (pos < 0 || pos > *n) return;
    for (int i = *n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = val;
    (*n)++;
}

/* Delete Operations */
void deleteBegin(int arr[], int *n) {
    if (*n == 0) return;
    for (int i = 0; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}

void deleteEnd(int *n) {
    if (*n == 0) return;
    (*n)--;
}

void deletePos(int arr[], int *n) {
    int pos;
    if (*n == 0) return;
    printf("Enter position: ");
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n) return;
    for (int i = pos; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}

/* Reverse */
void reverseTemp(int arr[], int n) {
    int temp[50];
    for (int i = 0; i < n; i++)
        temp[i] = arr[n - i - 1];
    display(temp, n);
}

void reverseInPlace(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int t = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = t;
    }
}

/* Copy SubArray to MainArray */
void copyToMain(int src[], int nsrc) {
    if (nsrc > MAXM) return;
    nm = nsrc;
    for (int i = 0; i < nsrc; i++)
        MainArray[i] = src[i];
}

/* Merge Descending */
void mergeDescending() {
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2)
        MainArray[k++] = (SubArray1[i] > SubArray2[j]) ? SubArray1[i++] : SubArray2[j++];
    while (i < n1) MainArray[k++] = SubArray1[i++];
    while (j < n2) MainArray[k++] = SubArray2[j++];
    nm = k;
}

/* Sum */
int sumRec(int arr[], int n) {
    if (n == 0) return 0;
    return arr[n - 1] + sumRec(arr, n - 1);
}

/* Search */
void search(int arr[], int n) {
    int key, found = 0;
    printf("Enter value to search: ");
    scanf("%d", &key);
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Found at index %d\n", i);
            found = 1;
        }
    }
    if (!found) printf("Not found\n");
}

/* Separation */
void separateOddEven() {
    printf("Even: ");
    for (int i = 0; i < nm; i++)
        if (MainArray[i] % 2 == 0) printf("%d ", MainArray[i]);
    printf("\nOdd: ");
    for (int i = 0; i < nm; i++)
        if (MainArray[i] % 2 != 0) printf("%d ", MainArray[i]);
    printf("\n");
}

void separatePosNeg() {
    printf("Positive: ");
    for (int i = 0; i < nm; i++)
        if (MainArray[i] >= 0) printf("%d ", MainArray[i]);
    printf("\nNegative: ");
    for (int i = 0; i < nm; i++)
        if (MainArray[i] < 0) printf("%d ", MainArray[i]);
    printf("\n");
}

/* Main Menu */
int main() {
    int ch;
    do {
        printf("\n1.Insert Begin\n2.Insert End\n3.Insert Position\n");
        printf("4.Delete Begin\n5.Delete End\n6.Delete Position\n");
        printf("7.Reverse (Temp)\n8.Reverse (In-place)\n");
        printf("9.Copy SubArray1  Main\n10.Copy SubArray2  Main\n");
        printf("11.Merge Descending\n12.Sum\n13.Sum Recursion\n");
        printf("14.Search\n15.Separate Odd/Even\n16.Separate Pos/Neg\n");
        printf("17.Display Main\n0.Exit\nChoice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: insertBegin(MainArray, &nm, MAXM); break;
            case 2: insertEnd(MainArray, &nm, MAXM); break;
            case 3: insertPos(MainArray, &nm, MAXM); break;
            case 4: deleteBegin(MainArray, &nm); break;
            case 5: deleteEnd(&nm); break;
            case 6: deletePos(MainArray, &nm); break;
            case 7: reverseTemp(MainArray, nm); break;
            case 8: reverseInPlace(MainArray, nm); break;
            case 9: copyToMain(SubArray1, n1); break;
            case 10: copyToMain(SubArray2, n2); break;
            case 11: mergeDescending(); break;
            case 12: printf("Sum = %d\n", sumRec(MainArray, nm)); break;
            case 13: printf("Sum = %d\n", sumRec(MainArray, nm)); break;
            case 14: search(MainArray, nm); break;
            case 15: separateOddEven(); break;
            case 16: separatePosNeg(); break;
            case 17: display(MainArray, nm); break;
        }
    } while (ch != 0);

    return 0;
}
