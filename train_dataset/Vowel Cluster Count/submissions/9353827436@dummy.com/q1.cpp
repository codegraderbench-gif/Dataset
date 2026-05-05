#include<simplecpp>
main_program{
int N; cin >> N;int A=0;
char X;cin >> X;char Q='s';
repeat(N) {
    
    
    if((X=='a' || X=='e'||X=='i'||X=='o'||X=='u')&&(Q=='a' || Q=='e'||Q=='i'||Q=='o'||Q=='u')){
            A=A-1;
    }
   { if(X=='a' || X=='e'||X=='i'||X=='o'||X=='u'){
        A++;Q=X;}
        else{Q=X;}}
}
cout << A << endl;
}