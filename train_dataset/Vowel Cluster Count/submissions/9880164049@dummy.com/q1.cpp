#include <simplecpp>
main_program(){
        char c,prev_c=' '; int n,i=0,count=0;
        cin>>n;
        for(i=0; i<n; i++){
                cin>>c;
                if(prev_c=='a'||prev_c=='e'||prev_c=='i'||prev_c=='o'||prev_c=='u'){
                        count=count+0;
                }
                else if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
                        count=count+1;
                }
                else{
                        count=count+0;
                }
                prev_c=c;
        }
        cout<<count;
}
