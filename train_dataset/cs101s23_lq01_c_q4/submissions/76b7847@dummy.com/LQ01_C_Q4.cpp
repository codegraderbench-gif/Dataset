#include<simplecpp>
main_program{
        int start,end;
        cin>>start>>end;
        int i = start;
        while(i<end){
                for (int n = i+1;n<end;n++){
			float c=pow((pow(i,2)+pow(n,2)),(1.0/2));
			if(c%1==0){
				for(int l=i;i%l==0;l--){
					if(n%l==0||c%l==0){
						break;}
					else{
						cout<<i<<" "<<n<<" "<<c;}}}else{cout<<"none";}}i=i+1;}}


