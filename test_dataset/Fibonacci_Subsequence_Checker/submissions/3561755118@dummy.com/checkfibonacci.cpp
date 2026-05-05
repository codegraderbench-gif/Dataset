#include<simplecpp>
main_program{
    int n;
    cin >> n;
    int N[n];
    for(int i=0; i<n; i++){
cin >> N[i];
    }
bool valid =true;
for(int i=0; i<(n-2); i++){
    if(N[i+2] == (N[i+1] + N[i])) valid =true;
    else valid =false;
}
cout << valid;
}