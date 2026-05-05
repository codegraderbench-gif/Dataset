#include<simplecpp>
main_program{
int start,end;
cin >> start >> end;

bool printed = false;
int a,b,c,d;
for(int i=start; i<=end; i++){
	a = i;
	for(int j=start; j<=end; j++){
		b = j;
		for(int k=start; k<=end; k++){
			c = k;
			d = a*a + b*b;
			if(d==(c*c)){
				if(a<b && b<c){
					bool ncf = true; 
					for(int l=2; l<a; l++){
						if(a%l==0 && b%l==0 && c%l==0){
							ncf = false;
							break;
						}
					}
					if(ncf){
						printed = true;
						cout << a << " " << b << " " << c << "\n";
					}
				}
			}
		}
	}
}
if(printed == false){
	cout << 0;
}
}
