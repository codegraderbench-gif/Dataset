#include<simplecpp>
main_program{
    int n,i=0,j,k;
    cin >> n;
    j=n;
    repeat(n){
        repeat(i){
            cout << " ";
        }
        
            for(k=1;k<=j;k++){
                if(k%2==0){
                    cout << "X";
                }
                else{
                    cout << "O";
                }
            }
        
        i++;
        j--;
        cout << endl;
    }
}