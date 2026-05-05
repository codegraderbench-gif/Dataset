#include <simplecpp>

main_program{
    int n;
    cin>>n;
    int d=1;
    int dtemp=d;
    for (int i=1;i<=n;i++){
	d=dtemp;
	d+=i-1;
	dtemp=d;
        for (int j=1;j<=n-i+1;j++){
            d+=i+j-2;
	    if (d<10) cout<<"0"<<d<<" ";
	    else cout<<d<<" ";
        }
    cout<<endl;
  }
}
