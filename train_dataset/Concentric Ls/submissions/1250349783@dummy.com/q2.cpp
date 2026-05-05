#include<simplecpp>
main_program{
	int n,i=1,j,s;
	cin>>n;
	s=n*n;
	j=n;
	while(s>0){
		if (i%2!=0){
			bool found=false;
			while(true){
				int p=i;
				while(p>0&& found!=true){
					cout<<'o';
					p--;
					j--;
					s--;
					if (p==0){
						found=true;
					}
				}
				if (j==0){
					j=n;
					break;
				}
				cout<<'x';
				j--;
				s--;
				if (j==0){
                                        j=n;
                                        break;
				}
				cout<<'o';
				j--;
				s--;
			        if (j==0){
                                        j=n;
                                        break;
				}
			}
			i++;
		}
		cout<<endl;
		if( s==0) break;
		if (i%2==0){
			bool found=false;
                        while(true){
                                int p=i;
                                while(p>0&& found!=true){
                                        cout<<'x';
                                        p--;
                                        j--;
                                        s--;
                                        if (p==0){
                                                found=true;
                                        }
                                }
                                if (j==0){
                                        j=n;
                                        break;
                                }
                                cout<<'o';
                                j--;
                                s--;
                                if (j==0){
                                        j=n;
                                        break;
                                }
                                cout<<'x';
                                j--;
                                s--;
                                if (j==0){
                                        j=n;
                                        break;
                                }
                        }
                        i++;
		}
		cout<<endl;
	}
}



		

