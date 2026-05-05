#include<simplecpp>
main_program(){
        int n,i=1,j=1;
        cin>>n;
        repeat(n){
                if(j%2==0){
                        repeat(i){
                                cout<<'x';
                        }
                        repeat((n-i)/2){
                                cout<<'o'<<'x';
                        }
                        j++; i++;
                }
                else{
                        repeat(i){
                                cout<<'o';
                        }
                        repeat((n-i)/2){
                                cout<<'x'<<'o';
                        }
                        j++; i++
                }
        }
}
