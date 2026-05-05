#include<simplecpp>
main_program {
    int n;
    cin >> n;
    if(n % 2 !=0){
    for(int i=1; i <= n; i++){
        repeat(i-1){cout << " ";}
        if(i % 2==0) {repeat((n-i+1)/2){cout << "ox";}}
        else if(i % 2!=0) {repeat((n-i)/2) {cout << "ox";}
        cout << "o";} 
        cout << endl;
        } }
    else if(n % 2 ==0){
    for(int j=1; j <= n; j++){
        repeat(j-1){cout << " ";}
        if(j % 2==0) {{repeat((n-j)/2){cout << "ox";}}
        cout << "o";} 
        else if(j % 2!=0) {repeat((n-j+1)/2) {cout << "ox";}
        } 
        cout << endl;}
}
}
