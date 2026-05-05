#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int i=n;
        int p=0;
        int temp=1;
        for(int j=1;j<=n;j++){
                temp=n-i+1;
                p=j*(j+1)/2;
                repeat(i){
                        if(p<10){
                        cout<<'0'<<p<<" ";
                        }
                        else{
                                cout<<p<<" ";
                        }
                        p=p+temp;
                        temp=temp+1;
                }
                i=i-1;
                cout<<endl;
        }
}