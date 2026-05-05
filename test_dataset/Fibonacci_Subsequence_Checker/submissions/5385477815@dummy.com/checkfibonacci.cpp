#include<simplecpp>
int f(int n){       //writing function for fibonacci series
    if(n>=2) return f(n-1) + f(n-2);
    else if(n==1) return 1;
    else return 0;
}
main_program{
    int b; cin >> b;        //no. of terms
    int c; cin >> c;        //the term to check
    for(int a=0;f(a)<=5000;a++){
        if(f(a)==c){    //checks whether c is a fibonacci number or not
            b--;        //b is updated to be the number of terms left to check
            cin >> c;   //if the previous c was a fibonacci number, only then we move to the next c
        }
    }
    if(b==0) cout << "true";    //if all terms are in fibonacci then we get true as output
    else cout << "false";
}