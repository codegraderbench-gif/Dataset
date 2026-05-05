#include<simplecpp>
void print(int i,  int j, int n){
   
            if(j%2==0&&i<=j) cout<<"o";
            else cout<<"x";
        }
    

main_program{
    int i=0; 
    int j=0;
    int n;
    cin>>n;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
          print(i,j,n);
        }
        cout<<endl;
    }
}