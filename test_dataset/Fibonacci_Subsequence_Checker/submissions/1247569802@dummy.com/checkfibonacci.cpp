#include <iostream>

int nthFibo(int n){
    int i = 0, j = 1; int k = 1;
    for(int l = 0; l < n; l++){
        k = k + j;
        j = i + j;
        i = j - i;  
    }
    return i;
}

int main(){
    bool boo = 1;
    int M, u; std::cin >> M;
    int i = 0;
    for(int p = 0; p < M; p++){
        std::cin >> u;
        while(1){
            if(nthFibo(i) == u){
                i++; break;
            }
            else if(u < nthFibo(i)){
                boo = 0; i++; break;
            }
            else{ 
                i++;
            }
        }
    }
    std::cout <<( boo ? "true" : "false" );
}
