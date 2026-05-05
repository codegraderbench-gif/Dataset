#include <simplecpp>
int main(){
 int n; cin>>n; int ans=0;int holder =1;
 for(int i = 0; i<n;i++){
 	char k; 
	cin >> k;
	if(holder==1){if(k=='a'||k=='e'||k=='i'||k=='o'||k=='u'){ans++;holder=0;}}
	if(!(k=='a'||k=='e'||k=='i'||k=='o'||k=='u')){holder=1;}
 }
cout<<ans<<endl;}