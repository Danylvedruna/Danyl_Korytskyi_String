#include <stdio.h>

int main() {

    //EJ 1
    /*
    char palabra[100], inversa[100];
    printf("Dame una palabra: ");
    scanf_s("%s", palabra, (unsigned)sizeof(palabra));
    int len = 0;
    while (palabra[len] != '\0')
        len++;
    for (int i = 0; i < len; i++)
        inversa[i] = palabra[len - i - 1];
    inversa[len] = '\0';
    printf("La palabra dada es: %s\n", palabra);
    printf("La palabra al reves es: %s\n", inversa);
    int es_palindroma = 1;
    for (int i = 0; i < len; i++) {
        if (palabra[i] != inversa[i]) {
            es_palindroma = 0;
            break;
        }
    }
    if (es_palindroma)
        printf("La palabra es palindroma\n");
    else
        printf("La palabra no es palindroma\n");
    */

    //EJ 2
    /*
    char frase[200];
    int a=0, e=0, i=0, o=0, u=0, total=0;
    printf("Dame una frase: ");
    scanf_s(" %[^\n]", frase, (unsigned)sizeof(frase));
    while (frase[total] != '\0') {
        char c = frase[total];
        if (c >= 'A' && c <= 'Z')
            c = c + 32;
        if (c=='a') a++;
        else if (c=='e') e++;
        else if (c=='i') i++;
        else if (c=='o') o++;
        else if (c=='u') u++;
        total++;
    }
    printf("La frase es de %d caracteres\n", total);
    printf("La letra a aparece %d veces\n", a);
    printf("La letra e aparece %d veces\n", e);
    printf("La letra i aparece %d veces\n", i);
    printf("La letra o aparece %d veces\n", o);
    printf("La letra u aparece %d veces\n", u);
    */

    //EJ 3
    /*
    char cadena[200];
    printf("Escribe una cadena: ");
    scanf_s(" %[^\n]", cadena, (unsigned)sizeof(cadena));
    int i = 0;
    while (cadena[i] != '\0') {
        char c = cadena[i];
        if (c >= 'A' && c <= 'Z')
            c = c + 32;
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
            cadena[i]='.';
        i++;
    }
    printf("%s\n", cadena);
    */

    //EJ 4
    /*
    char cadena[200];
    int vocales=0, consonantes=0;
    printf("Escribe una cadena: ");
    scanf_s(" %[^\n]", cadena, (unsigned)sizeof(cadena));
    int i=0;
    while (cadena[i] != '\0') {
        char c = cadena[i];
        if (c >= 'A' && c <= 'Z')
            c = c + 32;
        if ((c >= 'a' && c <= 'z')) {
            if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
                vocales++;
            else
                consonantes++;
        }
        i++;
    }
    printf("Vocales: %d\n", vocales);
    printf("Consonantes: %d\n", consonantes);
    */

    //EJ 5
    /*
    char frase[200];
    printf("Escribe una frase: ");
    scanf_s(" %[^\n]", frase, (unsigned)sizeof(frase));
    int i = 0, inicio = 0;
    while (1) {
        if (frase[i] == ' ' || frase[i] == '\0') {
            int j = inicio;
            while (j < i) {
                printf("%c", frase[j]);
                j++;
            }
            printf(" (%d)\n", i - inicio);
            if (frase[i] == '\0')
                break;
            inicio = i + 1;
        }
        i++;
    }
    */

    //EJ 6
    /*
    char frase[200], nueva[200];
    printf("Escribe una frase: ");
    scanf_s(" %[^\n]", frase, (unsigned)sizeof(frase));
    int i=0, j=0, espacio=0;
    while (frase[i] != '\0') {
        if (frase[i] != ' ') {
            nueva[j++] = frase[i];
            espacio = 0;
        } else if (!espacio) {
            nueva[j++] = ' ';
            espacio = 1;
        }
        i++;
    }
    nueva[j] = '\0';
    printf("%s\n", nueva);
    */
}
