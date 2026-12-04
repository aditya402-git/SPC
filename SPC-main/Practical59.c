/*Delete the specified element in array bookmark_border
Write a function delete(int a[], int T, int n) which takes three parameters i.e. an array, an integer T and an integer n.

The function must delete the number n from array a of size T if exists.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Third line contains an integer n.
Output Format

Print the final array elements separated by space.
Sample Input

4
1 2 3 5
3
Sample Output

1 2 5*/

void delete(int a[], int T, int n) {
    int pos = -1;

    for (int i = 0; i < T; i++) {
        if (a[i] == n) {
            pos = i;
            break;
        }
    }

    if (pos != -1) {
        for (int i = pos; i < T - 1; i++) {
            a[i] = a[i + 1];
        }
        T--;
    }

    for (int i = 0; i < T; i++) {
        printf("%d ", a[i]);
    }
}
