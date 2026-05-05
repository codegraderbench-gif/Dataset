#include <simplecpp>

main_program{
long double n, r, j =1;
long double result = 1;

cin >> n >> r;

while(j <= r){
result = result * ((n - r + j)/j);
j++;
}
cout << result;


}
