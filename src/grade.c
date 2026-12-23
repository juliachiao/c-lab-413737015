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
int count_pass(int a[], int n) { return 0; }
void min_max(int a[], int n, int *min, int *max) { *min = 0; *max = 0; }

/* L4:swap_by_value 是老師寫好的,不要改 */
void swap_by_value(int x, int y)
{
    int t = x;
    x = y;
    y = t;
}
void swap(int *x, int *y) { }

/* L5 */
void bubble_sort(int a[], int n) { }