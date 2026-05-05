#include<simplecpp>

bool check(int m){
	int a=0,b=1;
	while(a<m){
		b+=a;
		a=b-a;
	}
	return (a==m?true:false);
}

int main(){
	int n;
	short c1=0;
	bool yes = true;
	int x,y=-1;
	cin>>n;
	while (n--){
		cin>>x;
		if(x==1 || c1>=2) c1++;
		if (yes){
			if((y>=x&&c1!=2) || !check(x)) yes = false;
			y=x;
		}
		
	}
	cout<<(yes?"true":"false");
}
