#include<stdio.h>
main()
{
	int a,i,n,num=0;
	printf("enter th/e positive integer");
	scanf("%d",&n);
	if(n == 0 || n == 1)
	num = 1;
	
	for(i = 2;i <= n / 2;++i)
	{
		if(n % i == 0)
		{
			num = 1;
			break;
		}
	}
	if(num == 0)
	printf("%d is a prime number",n);
	else
	printf("%d is not a prime number",n);
	return 0;
}
