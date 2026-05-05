#include <simplecpp>

main_program{
    int n;
    cin>>n;

    for(int j=0;j<n;j+=1){
        for(int m=0;m<j;m+=1){
                cout<<" ";
            }
        for(int i=0;i<n-j;i+=1){
            
            if(i%2==0){
                cout<<"O";
            }else{
                cout<<"X";
            }
        }
        cout<<endl;
    }
}