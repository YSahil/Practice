int printf(const char *, ...);
void TOH(int r, char s, char d, char t){
if (r == 0) return;
TOH(r-1, s, t, d);
printf("Move ring %d from %c to %c\n", r, s, d);

TOH(r-1, t, d, s);
}
int main(void){	
TOH(15,'A','B','C');
}