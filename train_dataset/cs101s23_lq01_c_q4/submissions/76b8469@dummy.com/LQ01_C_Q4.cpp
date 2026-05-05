#include<simplecpp>
main_program{
int start, end;
cin >> start  >> end;
/*if (start<1 || start>end){
       cin>>start;
}
if (end>10000){
	cin >>end;
}
*/
int a=0, b=0, c=0, i=0, f=0, j=0, k=0;
a=start;
b=a+1;
c=a+2;
cout<< "ready to enter loop" <<endl;
for (i=0; end>=c; i++, c++){
	cout<< "loop1" << endl;
	for (j=0; c>b; j++, b++){
		cout<< "loop2" <<endl;

		for (k=0; b>a; k++, a++){
			cout << "loop3" <<endl;
 			if ((a*a + b*b)==c*c){
				cout<< "yes"<<endl;
				if (b%a!=0){
					cout<<a<< " " <<b<< " "<< c<<endl;
					f++;
					cout<<f;
				}
			}
		}
	}
}
if (f==0) {cout<<0;}
}
