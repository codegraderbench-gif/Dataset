#include <simplecpp>
bool v(char c){
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
        return true;
    } else return false;
}
main_program{
    int n,cnt=0;
    cin>>n;
    char a,b;
    cin>>a;
    if(v(a)){
        cnt++;
    }
    repeat(n-1){
        cin>>b;
        if(!v(a)&&v(b)){
            cnt++;
        }
        a=b;
    }
    cout<<cnt<<endl;
}