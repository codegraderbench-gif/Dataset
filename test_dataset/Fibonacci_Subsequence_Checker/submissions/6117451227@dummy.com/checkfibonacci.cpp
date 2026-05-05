#include<simplecpp>
main_program {
	int M,n,n1=0,r=0,m=0;
	cin>>M;
	for( ;r<M;r++) {
		cin>>n;m=0;
		if(n>=n1 || n==0) {
			int x=0,y=1,z=0;
			for( ;z<=5000; ) {
				z=x+y;
				x=y;y=z;
				if(n==z) { m=1;break;}
			}
			if(m==0) { cout<<"false";n1=n;break;}
            n1=n;
		}
		if(n<n1) {cout<<"false";break;}
	}
    if(n==1) cout<< "false";
	if(m==1 && n>1) cout<<"true";
}
