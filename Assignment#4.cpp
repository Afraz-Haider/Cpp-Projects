#include<iostream>
using namespace std;
int main(){
	int choice, num;
	do{
	cout<<endl<<"===============Menu==============="<<endl;
	cout<<"1. Check whether a number is Even or Odd"<<endl;
	cout<<"2. Check whether a number is Prime or Not "<<endl;
	cout<<"3. Determine whether character is Uppercase or Lowercase"<<endl;
	cout<<"4. Print the reverse multiplication table of a number"<<endl;
	cout<<"5. Print a Descending Right-Angled Triangle pattern using *"<<endl;
	cout<<"========================"<<endl;
	cout<<"Enter your choice: ";
	cin>>choice;
	
	switch(choice){
		case 1:
			cout<<endl<<"========== Even Odd =========="<<endl;
			cout<<"Enter a number: ";
			cin>>num;
			if(num%2==0)
				cout<<"Number is Even"<<endl;
			else
				cout<<"Number is Odd"<<endl;
			break;
		case 2:
			cout<<endl<<"========== Prime Number =========="<<endl;
			cout<<"Enter a number: "<<endl;
			cin>>num;
			if(num<=1){
				cout<<num<<" is not a prime number."<<endl;
			}
			else{
			int p=1;
			for(int j=2;j<num;j++){
				if(num%j==0){
					p=0;
					break;
				}
			}
			if(p==1)
				cout<<num<<" is a prime number."<<endl;	
			else
				cout<<num<<" is not a prime number."<<endl;
			}
   			break;
   		case 3:
   			cout<<endl<<"========== Uppercase/Lowercase =========="<<endl;
   			char alphabet;
   			cout<<"Enter a single alphabet: ";
   			cin>>alphabet;
   			if( alphabet>='A' && alphabet<='Z')
   				cout<<alphabet<<" is an uppercase alphabet"<<endl;
   			else if( alphabet>='a' && alphabet<='z' )
   				cout<<alphabet<<" is a lowercase alphabet"<<endl;
   			else
   				cout<<"Invalid Input"<<endl;
   			break;
   		case 4:
   			cout<<endl<<"========== Reverse order multiplication table =========="<<endl;
   			int lim;
   			cout<<"Enter number for table: ";
   			cin>>num;
   			cout<<"Enter limit for table: ";
   			cin>>lim;
   			for(int i=lim;i>=1;i--){
   				cout<<num<<" x "<<i<<" = "<<num*i<<endl;
			   }
			break;
		case 5:
			cout<<endl<<"========== Descending Right-Angled Triangle pattern =========="<<endl;
			int row;
			cout<<"Enter number of rows: ";
			cin>>row;
			for(int i=row;i>=1;i--){
				for(int j=1;j<=i;j++){
					cout<<"*";
				}
				cout<<endl;
			}
			break;
		default:
			cout<<"Invalid Choice! Enter valid number (0-5)"<<endl;
			break;
		}
	}while(choice!=0);
	return 0;
}