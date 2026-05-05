#include <iostream>
using namespace std;

int n_towers(int n, int k)
{
 if (n < k || n < 0 || k < 0)
 {
  return 0;
 }
 else if (n == k || (k == 0 && n > 1))
 {
  return 1;
 }

 return (n_towers(n-1, k-1) + n_towers(n-2, k) + n_towers(n-3, k));
}

int main()
{
 int n, k;
 cin >> n >> k;

 cout << n_towers(n, k) << endl;

 return 0;
}
