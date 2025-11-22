#include<stdio.h>
int main()
{
	int 初始血量 = 100;
	int 受到伤害 = 80;
	int 恢复血量 = 60;
	int 最终血量 = 初始血量 - 受到伤害 + 恢复血量;
	printf("%d\n", 最终血量);
	return 0;
}