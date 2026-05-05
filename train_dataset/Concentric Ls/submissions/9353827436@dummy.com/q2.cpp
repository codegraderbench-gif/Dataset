#include<simplecpp>
main_program{
    int n;cin >> n;int k=2;
    if(n%2==0){
    repeat(n/2) {cout << 'o'<<'x';}
    cout << endl;
    repeat((n-2)/2){
        repeat(k){
            cout << 'x';
        }
         repeat((n-k)/2) {
            cout << 'o' << 'x';
         }  cout << endl;
         repeat(k){
            cout << 'o';
        }
         repeat((n-k)/2) {
            cout << 'o' << 'x';
         }  cout << endl;
         k=k+2;
           }
           repeat(n){cout<<'x';}
} k=2;
if(n%2 !=0) {
    repeat(n/2) {cout << 'o'<<'x';}
    cout << 'o'<<endl;
    repeat((n-2)/2){
        repeat(k){
            cout << 'x';
        }
         repeat((n-k)/2) {
            cout << 'o' << 'x';
         }  cout <<'o'<< endl;
         repeat(k){
            cout << 'o';
        }
         repeat((n-k)/2) {
            cout << 'o' << 'x';
         }  cout << 'o'<<endl;
         k=k+2;
           }
           repeat(n-1){cout<<'x';} cout <<'o'<<endl;
           repeat(n) {cout<<'o';}
}
}


