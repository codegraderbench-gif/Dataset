#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int a=1;
    int d=1;
    int b=0;
    for(int i=1;i<=n;i++){
        d = i;
        b = b + d;
        a = b;
        for(int j=1;j<=n-i+1;j++){
                if(a<10){
                cout<<"0"<<a<<" ";
                }
                else{
                    cout<<a<<" ";
                }
                a = a + d;
                d++;
        }
        cout<<endl;

    }
}