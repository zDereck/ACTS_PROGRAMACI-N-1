#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
char cadena1[100];
int x;

int v=0, co=0, d=0, e=0, ce=0, p=0;

printf("Estadística de caracteres\n");
printf("Ingrese una cadena de caracteres[0..100]: ");
fgets(cadena1, sizeof(cadena1), stdin);

for (x = 0; cadena1[x] != '\0'; x++) {
char c = cadena1[x];

if (c == '\n')
break;

if (strchr("aeiouAEIOU", c))
v++;
else if (isalpha(c))
co++;
else if (isdigit(c))
d++;
else if (c == ' ')
e++;
else if (ispunct(c))
p++;
else
ce++;
}

printf("Vocales: %d\n", v);
printf("Consonantes: %d\n", co);
printf("Dígitos: %d\n", d);
printf("Espacios: %d\n", e);
printf("Puntuación: %d\n", p);
printf("Otros: %d\n", ce);

return 0;
}