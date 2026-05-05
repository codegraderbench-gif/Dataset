#include<simplecpp>
main_program{
    int i,j,n;
    cin>>n;
    for(i=0;i<n;i++){
        repeat(i){
            cout<<"   ";
        }
        for(j=0;j<n-i;j++){
            if(j%2==0){
                cout<<"O";
            }else{
                cout<<"X";
            }
        }
        cout<<endl;
    }
}