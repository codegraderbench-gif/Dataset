#include<simplecpp>
main_program{
	int a , b, d=0, c=0  , x=0;
	cin >> a;
	cin >> b;
	for(int i=a;i<=b;i++){
			for(int j=i;j<=b;j++){
				c=(i*i)+(j*j);
				for(int k=j;k<=b;k++){
					if((k*k)==c){
						x=0;
						for(int l=2;l<=b;l++){
							if((i%l==0)&&(j%l==0)&&(k%l==0)){
								x+=1;
							}
						}
						if(x==0){
							cout << i <<" " << j<<" " << k<<"\n";
							d+=1;
						}

					}
				}
			}
	
}
if(d==0){
	cout << "0";
}
}
