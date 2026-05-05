#include <simplecpp>
main_program{
    int n;
    cin>>n;
    char c;
    int n1=0,n2=0,k=0;
    for(int i=0; i<n;i++){
        cin>>c;
        if (c=='(') {n1++;}
        else if (c==')') n2++;
        if ((n1-n2)<0) k=-1;
    }
    if (k==-1) cout << "INVALID" << " "<<n1-n2;
    else if (n1-n2==0) cout << "VALID" << " "<<0;
    else cout << "INVALID" <<" "<< n1-n2;
}