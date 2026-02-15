#include<iostream>
using namespace std;

int main(){

 double num1 ,num2;
  char operation;

 cout<<"simple calculator\n";
 cout<<"enter first number:";
 cin>>num1;
 
 cout<<"enter second number:";
 cin>>num2;
 
 cout<<"choose operation(+, -, *,/):";
 cin>>operation;
 switch(operation)
 {
 	case'+':
 		cout<<"result="<<num1+num2;
 		break;
 		
 		
 		
 		case'-':
 		cout<<"result="<<num1-num2;
 		break;
 		
 		case'*':
 		cout<<"result="<<num1*num2;
 		break;
 		
 		
 		case'/':
 			if(num2 !=0)
 		
		 cout<<"result="<<num1/num2;
 		else
 		cout<<"error!division by zero.";
 		break;
 		
 		default:
 			cout<<"invalid operation!";
 			
 	
 }
 
 
  return 0;
  
}
