#include <iostream>

using namespace std;

# define MAX 12

int string_compare(char *s1, char *s2)
{
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0')
    {
        if (s1[i] < s2[i])
        {
            return 1;
        }
        else if(s1[i] > s2[i])
        {
            return -1;
        }
        i++;
    }
    return 0;
}

void swap_string(char s1[], char s2[])
{
    int n1 = 0, n2 = 0;
    while (s1[n1++] != '\0');
    n1--;
    while (s2[n2++] != '\0');
    n2--;

    int c = 0;

    while (c <= n1 && c <= n2)
    {
        char a;
        a = s1[c];
        s1[c] = s2[c];
        s2[c] = a;
        c++;
    }

    while (c <= n1)
    {
        s2[c] = s1[c];
        c++;
    }

    while (c <= n2)
    {
        s1[c] = s2[c];
        c++;
    }
}

void string_sort(char a[][MAX], int n, int &compare_count, int &swap_count)
{
    for (int i = 1; i < n; i++)
    {
        int j = i;

        while (j > 0 && string_compare(a[j], a[j - 1]) + compare_count > compare_count++)
        {
            swap_string(a[j], a[j - 1]);
            swap_count++;
            j--;
        }
    }
}

int main()
{
    int n;
    cin >> n;
    char a[n][MAX];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int swap_count = 0;
    int compare_count = 0;

    string_sort(a, n, compare_count, swap_count);

    for (int i = n - 1; i >= 0; i--)
    {
        cout << a[i] << endl;
    }
    cout << compare_count << endl;
    cout << swap_count << endl;
}