#include<simplecpp>

main_program{
        int n;
        cin >> n;
        for(int i = 1 ; i < n+1 ;i++){
                for (int j = 1 ; j < n+1 ; j++){
                        if(j<i+1){
                                if(i%2 == 0) cout << "x";
                                else cout << "o";
                        }       
                        else {
                                if (j%2 == 0) cout << "x";
                                else cout << "o";
                        }               
                }       
                cout << endl;
        }       
}       
                