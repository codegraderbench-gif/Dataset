#include <simplecpp>

int ntermFibonacci(int n){
    if(n==0)
        return 0;
    else if(n==1)
        return 1;
        
    int n1 = 0;
    int n2 = 1;

    for(int i = 1; i<=n-1 ; i++){
        int temp = n1;
        n1 = n2;
        n2 = temp+n1;
    }
    return n2;
}

main_program{
    int M, index = 0;
    int c=0;      //to count the number of terms of sub sequence match the terms in fibonacci sequence
    cin >> M;
    
    for(int i=1;i<=M ; i++){
        int n;
        cin >> n;
        for( ; index <=19 ; index++){
            //index is not initialized back to zero since the subsequence entered will only
            //be a fibonacci subsequence if it is in the increasing order and this ensures that

            //index goes till 19 only since the 19th term is less than 5000
            //and the 20th term is greater than 5000
            //also it is given that the input numbers will be less than or equal to 5000
            if(n==ntermFibonacci(index)){
                index++;
                c++;
                break;
            }
        }
    }

    if(c==M)
        cout << "true";
    else
        cout << "false";
    
}