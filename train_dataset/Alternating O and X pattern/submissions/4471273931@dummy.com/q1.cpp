#include <simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
if (i>j){
    cout<<" ";
}
else if (i<=j && (i+j)%2==0){
    cout<<"O";
}
else {
    cout<<"X";
}
        }
        cout<<endl;
    }
}