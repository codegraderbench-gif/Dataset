#include<simplecpp>
main_program{
    int i =1;
    int j =1;
    int k =2;
    int n;
    cin >> n;
    while(i<=n){
        repeat(i){
        if(i%2 != 0){
            repeat(j){
                cout << "o";
            }
            int m =2;
            repeat((n-(2*i)+1)){
                if(m%2 ==0){
                
                cout << "x";
                }
            
                else{
                cout << "o";
            }
            m++;
        }
                
        cout <<endl;
        j = j+2;
            }
        
        else{
            repeat(k){
                cout << "x";
            }
            k = k+2;
            int l =1;
            repeat(n-(2*i)){
                if(l%2 !=0){
                
                cout << "o";
                }
            
                else{
                cout << "x";
                l++;
            }
        }
            cout <<endl;
    }
    i++;
}
}
}