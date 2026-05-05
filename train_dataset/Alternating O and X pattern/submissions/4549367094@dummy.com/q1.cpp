#include<simplecpp>
void pattern(int n){
    
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        bool r=true;
        for(int k=0;k<(n-i);k++){
            if(r){
                cout<<"O";
                r=false;

            }
            else{
                cout<<"X";
                r=true;
            }
            
        }
        cout<<endl;
    }


}
main_program{
    int n;
    cin>>n;
    pattern(n);
}