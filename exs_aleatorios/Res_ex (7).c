/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>
int main()
{
	char palavra[200];
	int n;
	int len;
	scanf("%d",&n);
	for(int i = 0; i<n; i++) {
		scanf("%s",palavra);
		len = strlen(palavra);
		if(len ==5) {
			printf("3\n");
		}
		else if(len == 3) {
			int qtnd_one = 0;
			int qtnd_two = 0;


			//Comparacao

			if(palavra[0] =='o')qtnd_one++;
			if(palavra[1] =='n')qtnd_one++;
			if(palavra[2] == 'e')qtnd_one++;

			//Comparacao 2
			if(palavra[0] =='t')qtnd_two++;
			if(palavra[1] =='w')qtnd_two++;
			if(palavra[2] == 'o')qtnd_two++;

			if(qtnd_one >=2) {
				printf("1\n");
			} else if(qtnd_two >=2) {
				printf("2\n");
			}
		}

	}
	return 0;
}
