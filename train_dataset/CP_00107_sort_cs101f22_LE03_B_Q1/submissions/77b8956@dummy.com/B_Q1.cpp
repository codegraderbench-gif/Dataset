#include <iostream>
#include <cstring>

using namespace std;

int x, y;
int string_compare(char* a, char* b)
{
int i = 0;
while (true)
{
if (a[i] == 0 && b[i] == 0) return 0;
else if (a[i] == 0) return 1;
else if (b[i] == 0) return -1;
else if (a[i] > b[i]) return -1;
else if (b[i] > a[i]) return 1;
i++;
}
}

void string_sort (char a[][12], int n)
{
for (int i = 2; i <= n; i++)
{
for (int j = i; j > 1; j--)
{
x++;
if (string_compare (a[j], a[j - 1]) == 1)
{
y++;
char c[12];
int k = 0;
while (a[j][k])
{
c[k] = a[j][k];
k++;
}
k = 0;
while (a[j - 1][k])
{
a[j][k] = a[j - 1][k];
k++;
}
k = 0;
while (c[k])
{
a[j - 1][k] = c[k];
}
}
else break;
}
}
}


void string_tokenizer(char a[][12], char b[165])
{
char* p;
p = strtok(b, " ");
int n = 0;
while (p)
{
int i = 0;
while (p[i])
{
a[n][i] = p[i];
i++;
}
a[n][i] = '\0';
n++;
p = strtok(NULL, " ");
}
}



int main()
{
int n;
cin >> n;
char a[n][12];
for (int i = 0; i < n; i++)
{
cin.sync();
cin >> a[i];
}
//cin.getline(b, 165);
//string_tokenizer(a, b);
string_sort(a, n);
for (int i = n; i > 0; i--)
{
cout << a[i] << endl;
}
cout << x <<endl << y;
}
