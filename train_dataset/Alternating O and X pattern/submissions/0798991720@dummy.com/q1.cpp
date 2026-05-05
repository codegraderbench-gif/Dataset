#include<simplecpp>
void printxo(int n){
    int p=0;
        for(int i=0; i<n;i++){
            repeat(p){
            cout<<" ";
        }
        if(n%2!=0){
            if(i%2==0){
                  cout<<"O";
                repeat((n-i)/2){
                cout<<"XO";
            }
            }
            if(i%2!=0){
                repeat((n-i)/2){
                    cout<<"OX";
                }
            }
        }
            else {
                if(i%2!=0){
                  cout<<"O";
                repeat((n-i)/2){
                cout<<"XO";
            }
            }
            if(i%2==0){
                repeat((n-i)/2){
                    cout<<"OX";
                }
            }
            }
        cout<< endl;
        p++;
}
}
main_program{
    int n; //number of rows to be printed;
    cin>> n;
    printxo(n);
}