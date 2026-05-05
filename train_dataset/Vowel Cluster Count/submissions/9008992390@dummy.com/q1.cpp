#include <simplecpp>
main_program{
        int n,v=0,v1=0;
        cin >>n;
        for(int i=1;i<=n;i++){
                char c;
                cin >>c;
                if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
                        v1++;}
                else{
                        if(v1!=0){
                                v++;
                                v1=0;}
                        else{continue;}}
        }
        if(v1!=0){
            v++;
            v1=0;
        }
        cout <<v;}
