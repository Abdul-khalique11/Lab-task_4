#include<stdio.h>
int Prime(int n);
int Perfect(int n);
int reverse_Number(int n);
int Palindrome(int n);
int digit_Sum(int n);
void report(int n);
int main(){
	
	int n;
	printf("Enter any positive number:");
	scanf("%d",&n);
	report(n);
	return 0;
}

int prime(int n){
	int i;
	if(n<0)
	return 0;
	for(i=1;i<n;i++){
		if(n%i==0){
			return 0;
		}
		return 1;
	}
}

int perfect(int n){
	int i,sum=0;
	if(i=1;i<n;i++){
		if(n%i==0){
			sum=sum+i;
			
		}
		if(sum==n)
		return 1;
		else
		return 0;
	}
}

int reverse_number(int n){
	int d,rev=0;
	while(n>0){
		d=n%10;
		rev=rev*10+d;
		n=n/10;
		
	}
	return rev;
}

int Palindrome(int n){
	if(n==rev(n))
	return 1;
	else
	return 0;
}

int digit_sum(int n){
	int d,sum=0;
	while(n>0){
		d=n%10;
		sum=sum+d;
		n=n/10;
		
	}
	return sum;
}

void report(int n){
	int i;
	if(prime(n))
	prinf("Prime number: yes\n");
	else
	printf("Prime number:No\n");
	if(perfect(n))
	printf("Perfect number:yes\n");
	else
	printf("perfect number:No\n");
	if(Palindrome(n))
	printf("Palindrome number:yes\n");
	else
	printf("Palindrome number:No\n");
	printf("sum of d"\n,digit_sum);
	printf("Prime number 1 to %d",n);
	for(i=1;i<=n;i++){
		if(!prime(i))
		continue;
		printf("prime number=%d",i);
		
	}
	printf("\n");
}
