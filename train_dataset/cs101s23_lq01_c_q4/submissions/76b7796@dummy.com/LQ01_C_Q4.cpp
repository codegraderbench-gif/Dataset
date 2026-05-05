#include<simplecpp>

main_program{
	int start, end;
	bool z=false;
	cin >> start >> end;

	for(int a=start;a<=end;a++){
		for(int b=a;b<=end;b++){
			float j=sqrt(a*a+b*b);
			int k=sqrt(a*a+b*b);

			if((j-k==0)&&(k<=end)){
				
				bool r=false;
				for(int q=start;q<=end;q++){
					bool t=true;
					for(int i=2;i<q;i++){
						t=t && (q%i !=0);
					}

					if(t){
						if(a%q!=0 && b%q!=0 && k%q!=0) r=true;
					}
				}
				if(r){
					z=true;
                                cout << a << " " << b << " " << k << endl;

				}
	
			}
		}
	}
	if(z==false){
		cout << "0" << endl;
	}
}
