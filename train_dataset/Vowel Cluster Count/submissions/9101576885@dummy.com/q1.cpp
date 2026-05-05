#include <simplecpp>

main_program{
    int n;
    bool a=0;
    int ans=0;
    cin>>n;
    for(int i=0; i<n; i++){
    	char c;
    	cin>>c;
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
            if(a==0) ans++;
            a=1;
        }
        else
            a=0;
    }
    cout<<ans<<endl;
}