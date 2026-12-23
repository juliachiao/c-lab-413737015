#include "grade.h"

/* L1 */
int sum_scores(int a[], int n)
{
    int sum = 0;
    int i;
    for (i = 0; i < n; i++) {
        sum = sum + a[i];
    }
    return sum;
}

double average(int sum, int n)
{
    if (n == 0) {
        return 0.0;
    }
    return (double)sum / n;
}

/* L2 */
char grade_letter(int score)
{
    if (score >= 90) {
        return 'A';
    } else if (score >= 80) {
        return 'B';
    } else if (score >= 70) {
        return 'C';
    } else if (score >= 60) {
        return 'D';
    } else {
        return 'F';
    }
}

/* L3 */
int count_pass(int a[], int n)
{
    int count = 0;
    int i;
    for (i = 0; i < n; i++) {
        if (a[i] >= 60) {
            count++;
        }
    }
    return count;
}

void min_max(int a[], int n, int *min, int *max)
{
    int i;
    *min = a[0];
    *max = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] < *min) {
            *min = a[i];
        }
        if (a[i] > *max) {
            *max = a[i];
        }
    }
}

/* L4:swap_by_value 是老師寫好的,不要改 */
void swap_by_value(int x, int y)
{
    int t = x;
    x = y;
    y = t;
}
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

/* L5 */
void bubble_sort(int a[], int n)
{
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
            }
        }
    }
}