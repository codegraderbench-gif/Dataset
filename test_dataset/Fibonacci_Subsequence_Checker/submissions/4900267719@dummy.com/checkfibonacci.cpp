#include<simplecpp>
main_program{
    int m, n1 = 0, n2 = 1, n;
    bool isSub = true;
    cin >> m;
    for(int i = 1; i<=m; i++ ){
        cin >> n; 
        while (true){

            if(n1 == n){
                n2 += n1;
                n1 = n2 - n1;
                break;
            }
            n2 += n1;
            n1 = n2 - n1;
            if(n1>n){
                isSub = false;
                break;
            }
            
        }
    }
        cout << (isSub ? "true": "false");
}