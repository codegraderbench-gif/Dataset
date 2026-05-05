#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(j>=i){
                if((i+j)%2==0) cout<<"O";
                else cout<<"X";
            }
            else cout<<" ";
        }
        cout<<endl;
    }
}