#include<simplecpp>
main_program{
	int az=0,start,end,x,y,ax,ay;
	cin>>start>>end;
	for(int i=start;i<=end;i++){
		for(int j=start;j<=i;j++){
			for(int c=start;c<=i;c++){
				if(i*i==c*c+j*j){
					if (c>j){
						x=c;
						y=j;
						for (int z=2;z<=j;z++){
							ax=x%z;
							ay=y%z;
							if(ax==0 && ay==0){
								az++;
							        break;}
							else{
								cout<<j<<" "<<c<<" "<<i<<"\n";
							        break;}
						}
		}
	}
}
}
}
}

