#include<simplecpp>
main_program{
    char a;
    int n;
    cin >> n;
    int c1 =0;
    int c2=0;
    int c=0;
    for(int i = 1;i<=n;i++){
        cin >> a;
        if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u'){
            c2=1;
        }
        if(c2==1 && c1==0){
            c++;
        }
        c1=c2;
        c2=0;
    }
    cout << c;
}