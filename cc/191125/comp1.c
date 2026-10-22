#include<stdio.h>


void v_sep_main()  {
	for(int i = 0 ; i < 100; i++) printf("=");
}

void v_sep()  {
	for(int i = 0 ; i < 100; i++) printf("-");
}


void item_block(char *item){
	printf("\n| ");

	for(int i = 0 ; i < 1; i++){
		int l = printf("%s", item);
		for(int i = 0 ; i < 50 - l; i++) printf(" ");
	printf("\n");
}

}


int main(void){
	int length = 100;
	char header [3];
		he
	char item [7][50];
	int quan [7];
	printf("%s", header[0]);
	printf("Enter the item : "); 
	scanf("%s", &item[1]);

		v_sep_main();
		item_block(item[1]);
		v_sep_main();
		
		

}