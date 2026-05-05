#include <iostream>
#include <math.h>
using namespace std;
int main() {
    int start, end, l, m, x, y, z, a, b;
    float i, j, k;
    cin >> start >> end;
    i = start;
    j = start + 1;
    a = i;
    b = j;
    for (i; i < end; i++) {
            while (j <= end) {
                k = pow((i * i + j * j), 0.5);
                l = pow((i * i + j * j), 0.5);
                if ((k == l) && (l <= end) && (i <= j))  {
                    while (m <= a) {
                        x = a % m;
                        if (x == 0) {
                            y = b % m;
                            z = l % m;
                            if ((y == 0) && (z == 0)) {
                                break;
                            }
                        }
                        m++;
                    }
                    if ((y != 0) && (z != 0)) {
                    cout << i << " " << j << " " << l << endl;
                    }
                }
                j++;
                if (j > end) {
                    j = i + 1;
                    break;
                }
            
            }
    }
    return 0;
}