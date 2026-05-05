#include<simplecpp>
main_program {
    int n;
    cin >> n;
    int l=1;
    int d=1;
    int l1=1;
    int d2=2;
    int n1=n;

   while (n1>0){
    
       while(n>0){
       if (l<10)
       cout << "0"<< l << " ";
       else cout << l << " ";
       l=l+d;
       d=d+1;
       n=n-1;
    }
    
    cout << endl;
    l=l1+d2;
    l1=l;
    d=d2;
    d2=d2+1;
    n1=n1-1; 
    n=n1;
    }}
