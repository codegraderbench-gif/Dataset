#include <simplecpp>
main_program{
        int m;
        cin>>m;
        int N=0, nextN=1;
        int num, count=0;
        bool isFab=true;
        for(int i=0; i<m; i++){
                cin>>num;
                while(true){
                        if(num==N){
                                int temp=nextN;
                                nextN = N + nextN;
                                N = temp;
                                break;
                        }else{
                                int temp=nextN;
                                nextN = N + nextN;
                                N = temp;
                        }
                        if(count>5000){
                                isFab=false;
                                break;
                        }
                        count++;
                }
        }       
        if(isFab==true) cout<<"true";
        else if(isFab==false) cout<<"false";
}