#include<simplecpp>
main_program{ 
    int n;
    cin>>n;
    int k=n;
    for (int i=0;i<n;i++){
        for(int j=0;j<k;j++){
            if(j%2==0){
                cout<<"O"<<"";
            }
            else if(j%2!=0){
                cout<<"X"<<"";
            }
        }
        cout<<""<<endl;
        k=k-1;            
        
    }
}