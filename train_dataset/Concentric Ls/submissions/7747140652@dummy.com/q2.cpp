#include<simplecpp>
main_program{
        int n;
        int count=1;
        cin>>n;
        int m=n;
        int a=1;
        if(n%2!=0){
        while(n/2!=0){
        repeat(((m-1)/2)){
                cout<<"o"<<"x";}
        repeat(a){
        cout<<"o";}
        cout<<endl;
        count++;
        m=m-2;
        a++;
        repeat(count){
                cout<<"x";
        }
        repeat((m-1)/2){
        cout<<"o"<<"x";}
        repeat(a){
        cout<<"o"<<endl;
        n--;}
        }

        }
}

