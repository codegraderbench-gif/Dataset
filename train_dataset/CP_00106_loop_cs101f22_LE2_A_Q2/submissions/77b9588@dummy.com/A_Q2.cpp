#include<simplecpp>

bool xnotinarr(int* a, int n , int x) { // func to check for x in array

for (int i =0 ; i < n ; i++){

    if (a[i] == x ) {return false;}


}

return true ;

}





main_program{

int n ;
cin >> n ;

int a[n-1] ;

for (int i =0 ; i< n-1 ;i++){  a[i] = i+2 ;} // base arrray

for (int p  =0 ; p<n -1 ; p++){

if (a[p]!= 0 ){
for (int i = 2 ; i <= n/a[p]; i++) {

if (!(xnotinarr(a,n,i*a[p]))){ a[i*a[p] -2] =0 ;}


}

}
}
int no_primes =0 ;
for (int i =0 ; i< n-1 ;i++){  // to get number of primes
    if (a[i]){

        no_primes ++ ;
    }
}

int k =0 ;
for (int i =0 ; i< n-1 ;i++){

    if (a[i]) {

        cout << a[i];
        k++;
         if (k == no_primes) {break ;}
         else if (k%5 ==0) {cout << endl ;}
         else {cout << " ";}



    }





}
}
