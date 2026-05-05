#include<simplecpp>

main_program{
	int n,col=1,row=1;
	cin>>n;
	while (row<=n){
		if (row%2==0){
			repeat(row){
				cout<<"x";}
			col=row+1;
			while (col<=n){
				if (col%2==0)
					cout<<"x";
				else
					cout<<"o";
				col++;

			}
			cout<<endl;
		}
		else{
			repeat(row){
				cout<<"o";}
				col=row+1;
			while (col<=n){
				if (col%2==0)
					cout<<"x";
				else
					cout<<"o";
				col++;
			}
			cout<<endl;
		}
		row++;
		}
}
