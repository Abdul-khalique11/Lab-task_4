#include<stdio.h>
void welcome(void);
void print_square(int side,char ch);
int main(){
	int side;
	char ch;
	welcome();
	
	printf("Enter the value of side:");
	scanf("%d",&side);
	
	printf("Enter the character:");
	scanf(" %c",&ch);
	
	print_square(side,ch);
	welcome();
	return 0;
}

void welcome(void){
	printf("pattern printer:\n");
}

void print_square(int side,char ch){
	int i,j;
	for(i=0;i<=side;i++){
		for(j=0;j<=side;j++){
		 printf("%c",ch);
		}
		printf("\n");
	}
	
}
