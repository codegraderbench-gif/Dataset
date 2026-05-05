#include<simplecpp>

main_program {
    int  n;
    float x=1,r=1,sum=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(float z=1;z<=i;z++){
            x*=1/(z);
             
        }
        r=pow(-1,i-1)*x;
        sum+=r;
        x=1;
    }
    cout<<sum;
}