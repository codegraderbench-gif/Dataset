#include <simplecpp>

main_program{
	bool nCodeA, nCodeB, dbA, dbB, optA, optB; 
	cin>>nCodeA>>dbA>>optA>>nCodeB>>dbB>>optB;
	if ((nCodeA && nCodeB) && (optA || optB) && (dbA || dbB)) cout<< "compatible";
	else cout<<"not compatible";
}