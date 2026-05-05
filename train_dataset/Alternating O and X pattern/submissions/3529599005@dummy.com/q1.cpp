#include <simplecpp>
main_program{
    int n,s=0,i,j,k,l;
    cin >> n;
    for(i=0;i<n;i++){
        for(k=0;k<s;k++){
            cout << " ";
        }
        for(l=0;l<n-s;l++){
            if(l%2==0){
                cout << "O";
            }
            else{
                cout << "X";
            }
        }
        s+=1;
        cout << endl;
    }
}