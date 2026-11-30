#include<stdio.h>
void show_Menu(void);
int read_Non_Negative(void); 
void print_Line(int length); 
long power(int base, int exp); 
long factorial(int n);
int gcd(int a, int b);
int lcm(int a, int b);

int main(){
	int choice;
	int a,b;
	long return;
	do{
		show_menu()
		printf("Enter your any choice number:" );
		scanf("%d",&choice);
		if(choice==1){
			printf("Enter basic value")
			a=read_Non_negative();
			printf("Enter your exponent value");
			b=read_Non_negative();
			return=pow(a,b);
			printf("power=%d\n",ret);
		}
		else if(choice==2){
			printf("Enter your any choice number");
			a=read_Non_negative();
			return factorial(a);
			printf("factorial=%d",return);
			else if(choice==3){
				printf("Enter your choice first number");
				a=read_Non_negative();
				printf("Enter your choice second number");
				b=read_Non_negative();
				printf("GCD=%d\n",gcd(a,b));
				
			}else if(choice==4){
				printf("Enter your choice first number");
				a=read_Non_negative();
				printf("Enter your choice second number");
				b=read_Non_negative();
				printf("LCM=%d\n",lcm(a,b));
			}else if(choice==5){
				printf("Exited");
				
			}else{
				printf("Invalid choice");
			}
			while(choice!=5){
				return 0;
			}	
		}	
	}
}
