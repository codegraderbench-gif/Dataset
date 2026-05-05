#include<simplecpp>

main_program{
        int n;
        cin>>n;
        char a='o';
        for(int i=0;i<n;i++){
                for(int j=0;j<=i;j++){
                        if(i%2==0){
                                cout<<"o";
                                a='o';
                        }
                        else{
                             cout<<"x";
                             a='x';
                        }
                }
                for(int k=i+1;k<n;k++){
                        if(a=='o'){
                                cout<<"x";
                                a='x';
                        }
                        else {
                                cout<<"o";
                                a='o';
                        }
                }
                cout<<endl;
        }
}
