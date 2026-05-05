# include <simplecpp>
main_program{
	int N ;int d ;
	cin >> N >> d ;
	int k=0;
	if(d==1){
		k = d+6 ;}
	if(d==2){
		k=d+5;}
	if(d==3){
		k=d+4;}
	if(d==4){
		k=d+3;}
	if(d==5){
		k=d+2;}
	if(d==6){
		k=d+1;}
	if(d==7){
		k=d;}

	if( N%4==0 && N%400 != 0){
		cout << "Month 1: ";

		while(k<=31){
                       
                        cout << k<<" " ;
                        k = k+7 ;}
		cout << endl ;
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout << "Month 2: ";
		cout << k-7 << " " ;
		while(k<=29){
                        
                        cout << k << " " ;
                        k = k+7 ;}
                k = 29 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
		cout << "Month 3: ";
		cout << k-7 << " " ;

		while(k<=31){
                        
                        cout << k <<" ";
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
                cout << "Month 4: ";
		cout << k-7 << " " ;

		while(k<=30){
                    
                        cout << k << " " ;
                        k = k+7 ;}
                k = 30 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
                cout << "Month 5: ";
		cout << k-7 << " " ;

		while(k<=31){
         
                        cout << k<<" " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
                cout << "Month 6: ";
		cout << k-7 << " " ;

		while(k<=30){
                       
                        cout << k << " " ;
                        k = k+7 ;}
                k = 30 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
                cout << "Month 7: ";
		cout << k-7 << " " ;

		while(k<=31){
               
                        cout << k << " " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
                cout << "Month 8: ";
		cout << k-7 << " " ;

		while(k<=31){
                       
                        cout << k << " " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
                cout << "Month 9: ";
		cout << k-7 << " " ;

		while(k<=30){
                     
                        cout << k << " " ;
                        k = k+7 ;}
                k = 30 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
                cout << "Month 10: ";
		cout << k-7 << " " ;

		while(k<=31){
                       
                        cout << k << " " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
                cout << "Month 11: ";
		cout << k-7 << " " ;

		while(k<=30){
                      
                        cout << k << " " ;
                        k = k+7 ;}
                k = 30 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
		cout<<endl;
                cout << "Month 12: ";
		cout << k-7 << " " ;

		while(k<=31){
                    
                        cout << k << " " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
	}

	else {
		cout << "Month 1: ";

                while(k<=31){

                        cout << k<<" " ;
                        k = k+7 ;}
                cout << endl ;
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout << "Month 2: ";
		cout << k-7 << " " ;

                while(k<=28){

                        cout << k << " " ;
                        k = k+7 ;}
                k = 28 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 3: ";
		cout << k-7 << " " ;

                while(k<=31){

                        cout << k <<" ";
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 4: ";
		cout << k-7 << " " ;

                while(k<=30){

                        cout << k << " " ;
                        k = k+7 ;}
                k = 30 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 5: ";
		cout << k-7 << " " ;
		 while(k<=31){

                        cout << k<<" " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 6: ";
		cout << k-7 << " " ;

                while(k<=30){

                        cout << k << " " ;
                        k = k+7 ;}
                k = 30 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 7: ";
		cout << k-7 << " " ;

                while(k<=31){

                        cout << k << " " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 8: ";
		cout << k-7 << " " ;

                while(k<=31){

                        cout << k << " " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 9: ";
		cout << k-7 << " " ;
		while(k<=30){

                        cout << k << " " ;
                        k = k+7 ;}
                k = 30 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 10: ";
		cout << k-7 << " " ;

                while(k<=31){

                        cout << k << " " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 11: ";
		cout << k-7 << " " ;

                while(k<=30){

                        cout << k << " " ;
                        k = k+7 ;}
                k = 30 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}
                cout<<endl;
                cout << "Month 12: ";
		cout << k-7 << " " ;

                while(k<=31){

                        cout << k << " " ;
                        k = k+7 ;}
                k = 31 - k  ;
                k = 7-k ;
                if(k==0){k=k+7;}


		
	}
}






 
