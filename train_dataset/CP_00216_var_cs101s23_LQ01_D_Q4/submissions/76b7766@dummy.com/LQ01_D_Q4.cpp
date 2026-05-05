#include<simplecpp>
main_program
{

	int N,d; cin >> N >> d; 

	if( (N%4==0&&N%100!=0)||(N%400==0) ) // it is a leap year; feb 29; 
	{
		cout << "Month 1: "; 
		int i = 0; 
		while(8-d+i<32)
		{
			if( 8-d+i>0) {cout << 8-d+i << " ";} 
			i+=7; 
		}
		cout << endl; 

		cout << "Month 2: ";
                i = 0;
                while(5-d+i<30)
                {
                   if( 5-d+i>0)    { cout << 5-d+i << " ";}
                        i+=7;
                }
                cout << endl;
	
		cout << "Month 3: ";
                i = 0;
                while(4-d+i<32)
                {
                    if( 4-d+i>0)  {  cout << 4-d+i << " ";}
                        i+=7;
                }
                cout << endl;

		cout << "Month 4: ";
                i = 0;
                while(8-d+i<31)
                {
                     if( 8-d+i>0) {  cout << 8-d+i << " ";}
                        i+=7;
                }
                cout << endl;
			
			cout << "Month 5: ";
                i = 0;
                while(6-d+i<32)
                {
                      if( 6-d+i>0) {  cout << 6-d+i << " ";}
                        i+=7;
                }
                cout << endl;

		cout << "Month 6: ";
                i = 0;
                while(3-d+i<31)
                {
                   if( 3-d+i>0)   {  cout << 3-d+i << " ";}
                        i+=7;
                }
                cout << endl;

		cout << "Month 7: ";
                i = 0;
                while(8-d+i<32)
                {
                    if( 8-d+i>0) {   cout << 8-d+i << " ";}
                        i+=7;
                }
                cout << endl;

		cout << "Month 8: ";
                i = 0;
                while(5-d+i<32)
                {
                  if( 5-d+i>0)    {  cout << 5-d+i << " ";}
                        i+=7;
                }
                cout << endl;

		cout << "Month 9: ";
                i = 0;
                while(2-d+i<31)
                {
                     if( 2-d+i>0) {  cout << 2-d+i << " ";}
                        i+=7;
                }
                cout << endl;

		cout << "Month 10: ";
                i = 0;
                while(7-d+i<32)
                {
                      if( 7-d+i>0) { cout << 7-d+i << " ";}
                        i+=7;
                }
                cout << endl;

		cout << "Month 11: ";
                i = 0;
                while(4-d+i<31)
                {
                     if( 4-d+i>0) {  cout << 4-d+i << " ";}
                        i+=7;
                }
                cout << endl;

		cout << "Month 12: ";
                i = 0;
                while(2-d+i<32)
                {
                     if( 2-d+i>0) {  cout << 2-d+i << " ";}
                        i+=7;
                }
                cout << endl;



	
	}

	else // not a leap year; feb 28; 
	{
	
		cout << "Month 1: ";
                int i = 0;
                while(8-d+i<32)
                {
                      if( 8-d+i>0) { cout << 8-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                cout << "Month 2: ";
                i = 0;
                while(5-d+i<29)
                {
                   if( 5-d+i>0)  {   cout << 5-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                cout << "Month 3: ";
                i = 0;
                while(5-d+i<32)
                {
                     if( 5-d+i>0) {  cout << 5-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                cout << "Month 4: ";
                i = 0;
                while(2-d+i<31)
                {
                     if( 2-d+i>0) {  cout << 2-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                        cout << "Month 5: ";
                i = 0;
                while(7-d+i<32)
                {
                      if( 7-d+i>0) { cout << 7-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                cout << "Month 6: ";
                i = 0;
                while(4-d+i<31)
                {
                     if( 4-d+i>0) {  cout << 4-d+i << " ";}
                        i+=7;
                }
                cout << endl;
	
		cout << "Month 7: ";
                i = 0;
                while(2-d+i<32)
                {
                     if( 2-d+i>0) {  cout << 2-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                cout << "Month 8: ";
                i = 0;
                while(6-d+i<32)
                {
                    if( 6-d+i>0)  {  cout << 6-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                cout << "Month 9: ";
                i = 0;
                while(3-d+i<31)
                {
                     if( 3-d+i>0) {  cout << 3-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                cout << "Month 10: ";
                i = 0;
                while(8-d+i<32)
                {
                     if( 8-d+i>0) {  cout << 8-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                cout << "Month 11: ";
                i = 0;
                while(5-d+i<31)
                {
                     if( 5-d+i>0) {  cout << 5-d+i << " ";}
                        i+=7;
                }
                cout << endl;

                cout << "Month 12: ";
                i = 0;
                while(3-d+i<32)
                {
                    if( 3-d+i>0) {   cout << 3-d+i << " ";}
                        i+=7;
                }
                cout << endl;
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	}


}
