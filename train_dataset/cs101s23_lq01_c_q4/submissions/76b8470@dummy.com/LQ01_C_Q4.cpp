#include<simplecpp>
main_program{
	int start,end;
	bool s=true,r=true;
	cin>>start>>end;
	for(;start<=end-2;start++){
		for(int i=start+1;i<=end-1;i++){
			for(int j=i+1;j<=end;j++){
				if(start*start+i*i==j*j){
					r=true;
					int a=start,b=i,c=j;
					for(int k=2;k<=j;k++){
						if(a%k==0 && b%k==0 && c%k==0){
							r=false;
							break;
						}
					}
					if(r){
					        cout<<start<<" "<<i<<" "<<j<<endl;
					        s=false;
					}
				}
			}
		}
	}
	if(s) cout<<0;
}
