#include<simplecpp>
main_program{
    int n,p=1,q=1,k=0;
    cin >> n;
    for(int i=1; i<=n; i++){
        char a;
        cin >> a;
        p=q;
        if(a=='a'||a=='e'||a=='i'||a=='o'||a=='u'){
            q=0;
        }
        else q=1;
        if(i==n){
            if(q==0)k++;
        }
       
            if((q-p) == 1){k++;}
        
    }
    cout << k;
}