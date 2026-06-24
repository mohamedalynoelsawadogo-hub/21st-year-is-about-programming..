#include <stdio.h>
#include <string.h>
#include <ctype.h>
void normalizar(const char *orig,char*dest){
int j=0;
for(int i=0;orig[i]!='\0';i++){
if(isalpha((unsigned char)org[i])){
dest[j++]= tollower((unsigned char)org[i]);
}
}
dest[j]='\0';
}
void ordenar(char*str){
int n= strlen(str);
for(int i=0;i<n-1;i++){
for(int j=0;j< n-1-i;j++){
if(str[j]> str[j+1]){
char temp = str[j];
str[j+1]= temp;
}
}
}
}
int verificar_anagrama(const char *s1,const char *s2){
char n1[1000],n2[1000];
normalizar(s1,n1);
normalizar(s2,n2);
ordenar(n1);
ordenar(n2);
return strcmp(n1,n2)==0;
}
int main(){
char s1[1000],s2[1000];
printf("Digite a primeira string:");
fgets(s1,sizeof(s1),stdin);
s1[strcspn(s1,"\n")]='\0';
printf("Digite a segunda string:");
fgets(s2,sizeof(s2),stdin);
s2[strcspn(s2,"\n")]='\0';
if(verificar_anagrama(s1,s2))
printf("Sao anagramas\n");
else
printf("Nao sao anagramas\n");
return 0;
}
