#include<simplecpp>
main_program{
	int a,b;
	cin>>a;
	cin>>b;
	int j=a;
	int d=a;
	int count=0;
	repeat(b-a){
		int i=d, f=1, h=1;
		repeat(b-a){
			float c=sqrt((i*i)+(j*j));
			int d=c;
			int m=c;
			if(c==d && c<=b){
				repeat(j){
					if(j%f==0 && i%f==0 && m%f==0){
						h=f;
					}
					f++;
				}
				if(h==1){
				cout<<j<<" "<<i<<" "<<c<<endl;
				count++;
				}
			}
			i++;
		}
		j++;
		d++;
	}
	if(count==0){
		cout<<"0"<<endl;
	}
}
