#include <simplecpp>
int main() {
	bool fib=true;
	int M, term,nold=0,nnew=1;
	cin>>M;
	for(int i=0;i<M && fib==true;i++) {
		cin>>term;
		int temp;
		while(nold<=term) {
			if(term==0) break;
			temp=nold;
                	nold=nnew;
                	nnew+=temp;
			if(nold==term) {fib=true; break;}
                        else fib=false;
		}
	}
	if(fib==true) cout<<"true"<<endl;
	else cout<<"false"<<endl;
}
