#include <simplecpp>
main_program{
    int n;
    cin >>n;
    for(int i = 0; i<n; i++){
        bool isO = true;
        repeat(i) cout<<" ";
        repeat(n-i){
            if(isO){
                cout<<"O";
                isO =false;
            }   
            else{
                cout<<"X";
                isO =true;
            }
        }
        cout <<endl;
    }
}