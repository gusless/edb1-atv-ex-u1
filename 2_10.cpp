#include <stdio.h>

long long intercala_e_conta(int arr[], int temp[], int esq, int meio, int dir) {
    int i = esq;
    int j = meio;
    int k = esq;
    long long inv_count = 0;

    while ((i <= meio - 1) && (j <= dir)) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
            inv_count = inv_count + (meio - i);
        }
    }

    while (i <= meio - 1) temp[k++] = arr[i++];
    while (j <= dir) temp[k++] = arr[j++];
    for (i = esq; i <= dir; i++) arr[i] = temp[i];

    return inv_count;
}

long long merge_sort_count(int arr[], int temp[], int esq, int dir) {
    long long inv_count = 0;
    if (dir > esq) {
        int meio = (dir + esq) / 2;
        inv_count += merge_sort_count(arr, temp, esq, meio);
        inv_count += merge_sort_count(arr, temp, meio + 1, dir);
        inv_count += intercala_e_conta(arr, temp, esq, meio + 1, dir);
    }
    return inv_count;
}

int main() {
    int A[] = {2, 3, 8, 6, 1};
    int n = 5;
    int temp[5];
    printf("Numero de inversoes: %lld\n", merge_sort_count(A, temp, 0, n - 1));
    return 0;
}