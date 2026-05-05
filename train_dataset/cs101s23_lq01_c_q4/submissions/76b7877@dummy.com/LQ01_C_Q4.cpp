#include<simplecpp>
main_program{
	int start,end,d=0,count=0;
	cin>>start>>end;
	for(int i=start;i<=end;i++){
		for(int j=start;j<=end;j++){
			double cd=sqrt((i*i)+(j*j));
			int c=sqrt((i*i)+(j*j));
			if((c>=start && c<=end) && (c*100 == cd*100) && (i<j)){
				d=0;
				for(int k=2;k<=c;k++){
                                	if(i%k==0 && j%k==0){
                                        	d++;
                                	}
                        	}
				if(d==0){
					count++;
					cout<<i<<" "<<j<<" "<<c<<endl;
				}
			}
		}
	}
	if(count==0){
		cout<<0<<endl;
	}
}
