#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=n;i>0;i--){
        if(i%2==0){
            repeat(n-i){
                cout<<" ";
            }
            repeat(i/2){
                cout<<"OX";
            }
            cout<<endl;

        }
        if(i%2!=0){
            repeat(n-i){
                cout<<" ";
            }
            cout<<"O";
            repeat((i-1)/2){
                cout<<"XO";
            }
            cout<<endl;
        }




    }
}