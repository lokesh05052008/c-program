#include<stdio.h>
int main()
{
	int i;
	int a[5];
	char c[5];
	for(i=1;i<=10;i++)
	{
		printf("enter the gender=");
		scanf("%c",&c[i]);
		printf("enter the  age of a person=");
		scanf("%d",&a[i]);
	}
	

		

	for(i=1;i<=10;i++)
	{
	if(c[i]==109)
	{
		printf("he can voat");
	}
	else
	{
		printf("she can voat");
	}
}
	return 1;

}
