#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int t=n;
    for(int i=0; i<n; i++){
        for(int j=0; j<i; j++){
            cout<<" ";
        }
        for(int k=0; k<t; k++){
            if(k%2==0){
                cout<<"O";
            }
            else{
                cout<<"X";
            }
        }
        t--;
        cout<<endl;
    }
}