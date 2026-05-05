#include<simplecpp>
main_program{
    int n,rt=0;
    float a1,a2=16;
    cin>>n;
    for (int i=1;i<=n;i++){
        cin>>a1;
        if (a1<a2){rt+=1;}
        a2=a1;
    }
    cout<<rt<<endl;
}