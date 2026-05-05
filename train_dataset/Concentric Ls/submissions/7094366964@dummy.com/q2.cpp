#include<simplecpp>
int i=1,j=1,n,k;
main_program{
        cin >> n;
        repeat(n){
                repeat(n){
                        if(i>=j){
                        k=i;
                        }
                        if(i<=j){
                        k=j;
                        }
                        if(k%2 == 1){
                        cout << "o";
                        }
                        if(k%2 == 0){
                        cout << "x";
                        }
                        j++;
                }
        cout << endl;
        j=1;
        i++;
        }
}
