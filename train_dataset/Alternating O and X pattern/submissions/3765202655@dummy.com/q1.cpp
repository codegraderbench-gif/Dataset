#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=i;j>0;j--){
            cout<<" ";
        }
        for(int k=1;k<=n-i;k++){
          if(i%2==0) { if((i+k)%2==0){
                cout<<"X";
            }
            else{
                cout<<"O";
            }}
            else{
                if((i+k)%2==0){
                cout<<"O";
            }
            else{
                cout<<"X";
            }

            }

        }
        cout<<endl;
    }
}