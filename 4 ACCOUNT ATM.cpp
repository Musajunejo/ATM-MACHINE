#include<iostream>
#include<fstream>
using namespace std;
int main(){
	
	double total_amount_K=500000;
	double total_amount_I=400000;
	double total_amount_S=300000;
	double total_amount_M=200000;
	double n;
	double new_balance_K=total_amount_K-n;
	double new_balance_I=total_amount_I-n;
	double new_balance_S=total_amount_S-n;
	double new_balance_M=total_amount_M-n;
	int pin;
	int num;
	int choice;
	int account;
	float tex;
	string date;
	string c;
	string bank;
	
	
	cout<<"                                        ||=========================||"<<endl;
	cout<<"                                        ||* * * * * * * * * * * * *||"<<endl;
	cout<<"                                        || WELCOME TO JUNEJO'S ATM ||"<<endl;
	cout<<"                                        ||* * * * * * * * * * * * *||"<<endl;
	cout<<"                                        ||=========================||"<<endl;
	
		do 
	{
	
	cout<<"  "<<endl;
	
	cout<<"1. KHUDA BUX:"<<endl;
	cout<<"2. IBHRAEEM:"<<endl;
	cout<<"3. SHOAIB:"<<endl;
	cout<<"4. MUSA:"<<endl;
	
	cout<<"ENTER ACCOUNT:"<<endl;
	cin>>account;
	
	
	switch(account)
	{
		
		
	
	case 1:
	
	do 
	{
	
	cout<<"  "<<endl;
	
	cout<<"1. CHECK BALANCE:"<<endl;
	cout<<"2. WITHDRAW MONEY:"<<endl;
	cout<<"3. HISTORY:"<<endl;
	cout<<"4. EXIT:"<<endl;
	
	cout<<"ENTER CHOICE:"<<endl;
	cin>>choice;
	
	switch(choice)
	{
		
	case 1:
		
		cout<<"YOUR CRUNNET BALANCE IS "<<total_amount_K<<endl;
		
	break;		
		
	case 2:
		
	cout<<"ENTER DATE:"<<endl;
	cin>>date;	
	
	cout<<"ENTER CARD:"<<endl;
		cin>>c;
	
	
	if((c=="YES")||(c=="Yes")||(c=="yes"))
	{
		
	cout<<"CARD ENTERED SUCESSFULLY:"<<endl;
	cout<<"ENTER BANK YOU ARE USING:"<<endl;
		cin>>bank;
	{ 
	
	cout<<"ENTER PIN:"<<endl;
		cin>>pin;
		
	while(pin!=6767)
	{
		
	cout<<"TRY AGAIN:";
		cin>>pin;}
		
	cout<<"PIN ENTERED SUCESSFULLY"<<endl;
	}
	
	cout<<"ENTER AMOUNT:"<<endl;
		cin>>n;
	{
		
	if(n<=50000)
	{
		
	cout<<"WITHDRAW SUCESSFULL"<<endl;
	cout<<"WITHDRAW MONEY:"<<n<<endl;
	cout<<"5% of tex:"<<(5*n)/100<<endl;
	cout<<"NEW BALANCE:"<<((total_amount_K-n)-((5*n)/100))<<endl;
	cout<<"THANK YOU FROM "<<bank<<endl;
	
	ofstream fout("history.txt", ios::app);
	fout<<"Amount: "<<n<<endl;
	fout<<"Tax: "<<(5*n)/100<<endl;
	fout<<"Bank: "<<bank<<endl;
	fout<<"Date: "<<date<<endl;
	fout<<"----------------------"<<endl;
	fout.close();

	
	}
	else
	{
		
		cout<<"AMOUNT OUT OF LIMIT"<<endl;
		cout<<"TRY AGAIN THANK YOU"<<endl;
	}
	
	}
 }
	else 
		cout<<"ENTER CARD AGAIN"<<endl;
		
		break;
		
	case 3:
	
		cout<<"AMOUNT WITHDRAWED:"<<n<<endl;
		cout<<"TEX:"<<(5*n)/100<<endl;
		cout<<"FROM ATM OF "<<bank<<endl;
		cout<<"ON DATE:"<<date<<endl;
		
		ifstream fin("history.txt");
	string line;

	while(getline(fin,line))
	{
		cout<<line<<endl;
	}
	fin.close();

		
		break;}
		
	}while(choice!=4);
	
		return 0;	
		
	case 2:
		
	
		
	
	do 
	{
	
	cout<<"  "<<endl;
	
	cout<<"1. CHECK BALANCE:"<<endl;
	cout<<"2. WITHDRAW MONEY:"<<endl;
	cout<<"3. HISTORY:"<<endl;
	cout<<"4. EXIT:"<<endl;
	
	cout<<"ENTER CHOICE:"<<endl;
	cin>>choice;
	
	switch(choice)
	{
		
	case 1:
		
		cout<<"YOUR CRUNNET BALANCE IS "<<total_amount_I<<endl;
		
	break;		
		
	case 2:
		
	cout<<"ENTER DATE:"<<endl;
	cin>>date;	
	
	cout<<"ENTER CARD:"<<endl;
		cin>>c;
	
	
	if((c=="YES")||(c=="Yes")||(c=="yes"))
	{
		
	cout<<"CARD ENTERED SUCESSFULLY:"<<endl;
	cout<<"ENTER BANK YOU ARE USING:"<<endl;
		cin>>bank;
	{ 
	
	cout<<"ENTER PIN:"<<endl;
		cin>>pin;
		
	while(pin!=1278)
	{
		
	cout<<"TRY AGAIN:";
		cin>>pin;}
		
	cout<<"PIN ENTERED SUCESSFULLY"<<endl;
	}
	
	cout<<"ENTER AMOUNT:"<<endl;
		cin>>n;
	{
		
	if(n<=50000)
	{
		
	cout<<"WITHDRAW SUCESSFULL"<<endl;
	cout<<"WITHDRAW MONEY:"<<n<<endl;
	cout<<"5% of tex:"<<(5*n)/100<<endl;
	cout<<"NEW BALANCE:"<<((total_amount_I-n)-((5*n)/100))<<endl;
	cout<<"THANK YOU FROM "<<bank<<endl;
	
	ofstream fout("history.txt", ios::app);
	fout<<"Amount: "<<n<<endl;
	fout<<"Tax: "<<(5*n)/100<<endl;
	fout<<"Bank: "<<bank<<endl;
	fout<<"Date: "<<date<<endl;
	fout<<"----------------------"<<endl;
	fout.close();

	
	}
	else
	{
		
		cout<<"AMOUNT OUT OF LIMIT"<<endl;
		cout<<"TRY AGAIN THANK YOU"<<endl;
	}
	
	}
 }
	else 
		cout<<"ENTER CARD AGAIN"<<endl;
		
		break;
		
	case 3:
	
		cout<<"AMOUNT WITHDRAWED:"<<n<<endl;
		cout<<"TEX:"<<(5*n)/100<<endl;
		cout<<"FROM ATM OF "<<bank<<endl;
		cout<<"ON DATE:"<<date<<endl;
		
		ifstream fin("history.txt");
	string line;

	while(getline(fin,line))
	{
		cout<<line<<endl;
	}
	fin.close();

		
		break;}
		
	}while(choice!=4);
	
		return 0;	
		
	case 3:
		
	
	
	do 
	{
	
	cout<<"  "<<endl;
	
	cout<<"1. CHECK BALANCE:"<<endl;
	cout<<"2. WITHDRAW MONEY:"<<endl;
	cout<<"3. HISTORY:"<<endl;
	cout<<"4. EXIT:"<<endl;
	
	cout<<"ENTER CHOICE:"<<endl;
	cin>>choice;
	
	switch(choice)
	{
		
	case 1:
		
		cout<<"YOUR CRUNNET BALANCE IS "<<total_amount_S<<endl;
		
	break;		
		
	case 2:
		
	cout<<"ENTER DATE:"<<endl;
	cin>>date;	
	
	cout<<"ENTER CARD:"<<endl;
		cin>>c;
	
	
	if((c=="YES")||(c=="Yes")||(c=="yes"))
	{
		
	cout<<"CARD ENTERED SUCESSFULLY:"<<endl;
	cout<<"ENTER BANK YOU ARE USING:"<<endl;
		cin>>bank;
	{ 
	
	cout<<"ENTER PIN:"<<endl;
		cin>>pin;
		
	while(pin!=5678)
	{
		
	cout<<"TRY AGAIN:";
		cin>>pin;}
		
	cout<<"PIN ENTERED SUCESSFULLY"<<endl;
	}
	
	cout<<"ENTER AMOUNT:"<<endl;
		cin>>n;
	{
		
	if(n<=50000)
	{
		
	cout<<"WITHDRAW SUCESSFULL"<<endl;
	cout<<"WITHDRAW MONEY:"<<n<<endl;
	cout<<"5% of tex:"<<(5*n)/100<<endl;
	cout<<"NEW BALANCE:"<<((total_amount_S-n)-((5*n)/100))<<endl;
	cout<<"THANK YOU FROM "<<bank<<endl;
	
	ofstream fout("history.txt", ios::app);
	fout<<"Amount: "<<n<<endl;
	fout<<"Tax: "<<(5*n)/100<<endl;
	fout<<"Bank: "<<bank<<endl;
	fout<<"Date: "<<date<<endl;
	fout<<"----------------------"<<endl;
	fout.close();

	
	}
	else
	{
		
		cout<<"AMOUNT OUT OF LIMIT"<<endl;
		cout<<"TRY AGAIN THANK YOU"<<endl;
	}
	
	}
 }
	else 
		cout<<"ENTER CARD AGAIN"<<endl;
		
		break;
		
	case 3:
	
		cout<<"AMOUNT WITHDRAWED:"<<n<<endl;
		cout<<"TEX:"<<(5*n)/100<<endl;
		cout<<"FROM ATM OF "<<bank<<endl;
		cout<<"ON DATE:"<<date<<endl;
		
		ifstream fin("history.txt");
	string line;

	while(getline(fin,line))
	{
		cout<<line<<endl;
	}
	fin.close();

		
		break;}
		
	}while(choice!=4);
	
		return 0;	
		
	case 4:
		
	do 
	{
	
	cout<<"  "<<endl;
	
	cout<<"1. CHECK BALANCE:"<<endl;
	cout<<"2. WITHDRAW MONEY:"<<endl;
	cout<<"3. HISTORY:"<<endl;
	cout<<"4. EXIT:"<<endl;
	
	cout<<"ENTER CHOICE:"<<endl;
	cin>>choice;
	
	switch(choice)
	{
		
	case 1:
		
		cout<<"YOUR CRUNNET BALANCE IS "<<total_amount_M<<endl;
		
	break;		
		
	case 2:
		
	cout<<"ENTER DATE:"<<endl;
	cin>>date;	
	
	cout<<"ENTER CARD:"<<endl;
		cin>>c;
	
	
	if((c=="YES")||(c=="Yes")||(c=="yes"))
	{
		
	cout<<"CARD ENTERED SUCESSFULLY:"<<endl;
	cout<<"ENTER BANK YOU ARE USING:"<<endl;
		cin>>bank;
	{ 
	
	cout<<"ENTER PIN:"<<endl;
		cin>>pin;
		
	while(pin!=1234)
	{
		
	cout<<"TRY AGAIN:";
		cin>>pin;}
		
	cout<<"PIN ENTERED SUCESSFULLY"<<endl;
	}
	
	cout<<"ENTER AMOUNT:"<<endl;
		cin>>n;
	{
		
	if(n<=50000)
	{
		
	cout<<"WITHDRAW SUCESSFULL"<<endl;
	cout<<"WITHDRAW MONEY:"<<n<<endl;
	cout<<"5% of tex:"<<(5*n)/100<<endl;
	cout<<"NEW BALANCE:"<<((total_amount_M-n)-((5*n)/100))<<endl;
	cout<<"THANK YOU FROM "<<bank<<endl;
	
	ofstream fout("history.txt", ios::app);
	fout<<"Amount: "<<n<<endl;
	fout<<"Tax: "<<(5*n)/100<<endl;
	fout<<"Bank: "<<bank<<endl;
	fout<<"Date: "<<date<<endl;
	fout<<"----------------------"<<endl;
	fout.close();

	
	}
	else
	{
		
		cout<<"AMOUNT OUT OF LIMIT"<<endl;
		cout<<"TRY AGAIN THANK YOU"<<endl;
	}
	
	}
 }
	else 
		cout<<"ENTER CARD AGAIN"<<endl;
		
		break;
		
	case 3:
	
		cout<<"AMOUNT WITHDRAWED:"<<n<<endl;
		cout<<"TEX:"<<(5*n)/100<<endl;
		cout<<"FROM ATM OF "<<bank<<endl;
		cout<<"ON DATE:"<<date<<endl;
		
		ifstream fin("history.txt");
	string line;

	while(getline(fin,line))
	{
		cout<<line<<endl;
	}
	fin.close();

		
		break;}}
		
	while(choice!=4);
	
		return 0;	
		
		
	
	}}while(account!=5);
	
	return 0;
	

}


