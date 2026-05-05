# include <simplecpp>
int int factorial(int a) {
if(a <= 1) return 1;
else return a*factorial(a-1);
}

int c (int n , int k )
{ int num = factorial(n);
   int dino = factorial(n-1)*factorial(k);
   num/dino= c(n-1 , k ) + c(n,k-1)
}
main_program {
    int n,k;
    cin>> n,k ;
    int result = c (n,k)
    cout << result;
}