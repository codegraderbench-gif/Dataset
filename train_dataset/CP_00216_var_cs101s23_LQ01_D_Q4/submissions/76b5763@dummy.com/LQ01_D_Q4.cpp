#include<simplecpp>
	main_program{
		int N, d, i=1, r;
		cin>>N>>d;
		if (N%100==0){if(N%400==0){r=29;}
				else r=28;}
		else if (N%4==0){r=29;}
			else r=28;
		cout<<"Month 1: ";
		for(d; i<=31; i++, d++){
			if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 2: ";
                for(d=d, i=1; i<=r; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
             	 cout<<endl;
		 cout<<"Month 3: ";
                for(d=d, i=1; i<=31; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 4: ";
                for(d=d, i=1; i<=30; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 5: ";
                for(d=d, i=1; i<=31; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 6: ";
                for(d=d, i=1; i<=30; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 7: ";
                for(d=d, i=1; i<=31; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 8: ";
                for(d=d, i=1; i<=31; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 9: ";
                for(d=d, i=1; i<=30; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 10: ";
                for(d=d, i=1; i<=31; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 11: ";
                for(d=d, i=1; i<=30; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}
		cout<<endl;
		cout<<"Month 12: ";
                for(d=d, i=1; i<=31; i++, d++){
                        if (d%7==0){cout<<i<<" "; d=0;}}}
