#include<stdio.h>
int read_units();
float calculate_bill(int units);

int main(){
	
	int units;
	float bill;
	units=read_units();
	bill=calculate_bill(units);
	printf("Total bill is=%f",bill);
	return 0;
}

int read_units(){
	int units;
	printf("Enter electric bill:");
	scanf("%d",&units);
	while(units<0){
		printf("Invalid units!plz enter again:");
		scanf("%d",&units);
}
return units;
}

float calculate_bill(int units){
	float price=0.0;
	
	if(units<=100){
		price=units*10.0;
	}else if(units>100 && units<=300){
	price=units*15.0;
	if(price>3000){
		float tax=(float)price*0.05;
		price+= tax;
	}
}else if(units>=300){
		price=units*20.0;
		if(price>3000){
			float tax=price*0.05;
			price+= tax;
		}
	}
	return price;
	
}


