#include<simplecpp>
main_program{
	int y,d;
	cin >> y >> d;
	float x=y%4;
	float z=y%400;

		cout <<"Month 1: ";
			int b=d;
			int l=7-d+1;
			while((l<32) && (l>0)){	
			cout << l << " ";
			l=l+7;
			}
			cout << endl;
	
		
		cout << "Month 2: ";
		int c=l-31;
		int t=29;
		if(((x==0) && (z==0)) || ((y==0) && (y%100!=0))){
			t=30;
		}
		
		while((c<t) && (c>0)){
		cout << c << " ";
		c=c+7;
		}
		
		cout << endl;

		
		cout << "Month 3: ";
		int j=28;
		if(((x==0) && (z==0)) || ((y==0) && (y%100!=0))){
			j=29;
		}
		int e=c-j;
		while((e<32) && (e>0)){
			cout << e << " ";
			e=e+7;
		}
		cout << endl;
	
		
		cout << "Month 4: ";
		int f=e-31;
		while((f<31) && (f>0)){
		cout << f << " ";
		f=f+7;
		}
		cout << endl;

		cout << "Month 5: ";
		int g=f-30;
		while((g<32) && (g>0)){
			cout << g << " ";
			g=g+7;
		}
		cout << endl;

		cout << "Month 6: ";
		int h=g-31;
		while((h<31) && (h>0)){
			cout << h << " ";
			h=h+7;
		}
		cout << endl;

		cout << "Month 7: ";
		int k=h-30;
		while((k<32) && (k>0)){
			cout << k << " ";
			k=k+7;
		}
		cout << endl;

		cout << "Month 8: ";
		int p=k-31;
		while((p<32) && (p>0)){
				cout << p << " ";
				p=p+7;
				}
				cout << endl;

		cout << "Month 9: ";
		int o=p-31;
		while((o<31) && (o>0)){
		cout << o << " ";
		o=o+7;
		}
		cout << endl;

		cout << "Month 10: ";
		int q=o-30;
		while((q<32) && (q>0)){
			cout << q << " ";
		q=q+7;
		}
		cout << endl;

		cout << "Month 11: ";
		int r=q-31;
		while((r<31) && (r>0)){
		cout << r << " ";
		r=r+7;
		}
		cout << endl;

		cout << "Month 12: ";
		int s=r-30;
		while((s<32) && (s>0)){
		cout << s << " ";
		s=s+7;
		}
		cout << endl;		


}

