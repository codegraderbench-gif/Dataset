#include<simplecpp>
main_program {
    int n;
    char a; 
    cin >> n;
    for (int i=1;1<=n;i++)
    cin>> a;
    int count = 0;
    if (a=='(') count++;
    if (a== ')')count--;
    if (count==0 ) cout << "VALID 0";
    else cout << "INVALID" << count ; 
    
}