#include<stdio.h>
	// company members name address registration 
	//emplo name address 
struct company	{
	char company_name;
	char address;
	};
	struct emp{
		char emp_name;
		char emp_addres;
	};
	int main(){
		struct company= {"koushik",{"vizag"}};
		printf("emp datailes");
		printf("name:%s \n",emp.emp_name);
		printf("Addres:%s \n",emp.emp_addres);
		return 0;
	}

