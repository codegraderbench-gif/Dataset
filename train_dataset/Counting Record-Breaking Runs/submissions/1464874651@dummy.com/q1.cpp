#include<simplecpp>
main_program{

int n,count; count=1;
float time,trec;

cin >> n; cout << endl;

cin >> time;
trec=time;

repeat(n-1){
	    if(time<trec){trec=time; count=count+1;}
	    cin >> time;
	   }
	    if(time<trec){trec=time; count=count+1;}
	    
cout << count << endl;
}
