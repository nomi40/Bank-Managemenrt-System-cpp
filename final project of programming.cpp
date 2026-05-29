# include <iostream>
# include <fstream>
using namespace std ;

 const int max_accounts = 100;

string account_names[max_accounts];
int account_numbers[max_accounts];
double account_balances[max_accounts];

int account_count = 0 ;



int find_index_number(int account_number){
	for(int i=0;i<account_count;i++){
 if(account_numbers[i] == account_number){
 	return i;
 }
 
}
 return -1;  
}


void create_account(){
	
	if(account_count==max_accounts){
		cout<<"Sorry your account does not created b/c maximum accounts reached ! ";
		return ;
	}
	string name ;
	int account_number;
	int amount;
	
	cout<<"enter account name :";
	cin>>name;
	cout<<"enter account number:";
	cin>>account_number;
	
	if(find_index_number(account_number) == -1 ){
	cout<<"enter amount for initial deposit :";
	cin>>amount;
	
	account_names[account_count] = name;
	account_numbers[account_count] = account_number;
	account_balances[account_count] = amount;
	
	cout<<"Great ! your account is created :";
	
	account_count++;
}
else{
	cout<<"Sorry!this acccount number is already exists!enter different one :";
}
	
	
}
void deposit(){
	
	int account_number;
	int amount;
	cout<<"enter account number :";
	cin>>account_number;
	
	int index = find_index_number(account_number);
	
	if(index == -1){
		cout<<"Sorry account not found !";
		return;
	} 
	cout<<"enter amount you want to deposit : ";
	cin>>amount;
	
	account_balances [index] += amount;
	
	cout<<"Deposit successful . Your new balance is :"<<account_balances[index];
	
}

void withdraw(){
	int amount;
	int account_number;
	cout<<"Enter account number :";
	cin>>account_number;
	
	int index = find_index_number(account_number);
	
	if(index == -1){
		cout<<"Account not found !";
		return;
	}	
	cout<<"Enter amount you want to withdraw :";
	cin>>amount;
	
	if(amount > account_balances[index]){
		cout<<"Insufficient amount !";
		return;
	}
	account_balances[index] -= amount;
	
	cout<<"Withdrawl successful ! Now your balance is :"<<account_balances[index];
	
}

void check_balance(){
 int account_number;
 cout<<"Enter account number :";
 cin>>account_number;
 
 int index = find_index_number(account_number);
 
 if(index == -1){
 	return;
 } 
 
 cout<<"Account holder name :"<<account_names[index]<<endl;
 cout<<"Your balance is :"<<account_balances[index];	
	
}

void store_data(){
	ofstream MyFile("information_of_accounts.txt",ios::out);
	if(MyFile.is_open()){
		for(int i=0;i<account_count;i++){
			MyFile<<account_names [i]<<"\t\t";
			MyFile<<account_numbers [i]<<"\t\t";
			MyFile<<account_balances [i]<<"\n";
		}
		MyFile.close();
	}
}


void get_data(){
	ifstream ReadFile("information_of_accounts.txt",ios::in);
	string name_str;
	int number_int;
	double balance_double;
		
	account_count = 0;
	
	if(ReadFile.is_open()){
		while(ReadFile>>name_str>>number_int>>balance_double){
			if(account_count<max_accounts){
				account_names [account_count ] = name_str;
				account_numbers [account_count ] = number_int;
		    	account_balances [account_count ] = balance_double;	
				account_count++;	
			}
			else{
				cout<<"Warning!Maximum accounts reached while loading data from file !";
				break;
			}
		}
		ReadFile.close();
		cout<<"Successfully loaded "<<account_count<<" "<<"accounts"<<endl;
	}
	
}




int main (){
	
	get_data();
	
	int choice;
	
	do{
		cout<<endl;
		cout<<endl;
		cout<<"=======BANK MENU======="<<endl;
		cout<<"1. Create Account "<<endl;
		cout<<"2. Deposit "<<endl;
		cout<<"3. Withdraw "<<endl;
		cout<<"4. Check Balance "<<endl;
		cout<<"5. Exit"<<endl;
		
		cout<<"Enter choice :";
		cin>>choice;
		
		switch(choice){
			
			case 1:{
				create_account() ;
				break;
			}
			case 2:{
				deposit() ;
				break;
			}
			case 3:{
				withdraw() ;
				break;
			}
			case 4:{
				check_balance() ;
				break;
			}
			case 5:{
				store_data() ;
				cout<<"Data stored succesfully !.Program existed";
				break;
			}
			default:
				cout<<"Invalid choice try again !";
				
			
		}
		
		
		
		
		
	}while(choice!=5);
	
	
	
	
return 0;
}

