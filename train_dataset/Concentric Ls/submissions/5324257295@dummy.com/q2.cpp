#include<simplecpp>
main_program{
        int n,i;
        i=1;
        cin >> n;
        while(i<=n){
                if(i%2==0){
                        int k;
                        k=1;
                        while(k<=n){
                                if(k<=i||k%2==0){
                                        cout<<"x";
                                        k++;
                                }
                                else{
                                        cout<<"o";
                                        k++;
                                }
                        }
                }
                else{
                        int k;
                        k=1;
                        while(k<=n){
                                if(k<=i||k%2==1){
                                        cout<<"o";
                                        k++;
                                }
                                else{
                                        cout<<"x";
                                        k++;
                                }
                        }
                }
                cout<<endl;
                i++;
        }
}
