#include <stdio.h>
int main() {
   int agen[5][8];   
   int i, j;
   int menu;
   int dia, hora;
   
   for (i = 0; i < 5; i++) {
       for (j = 0; j < 8; j++) {
           agen[i][j] = 0;
       }
   }
 
   do {
       printf("\n Agenda de Juan\n");
       printf("1. Mostrar agenda semanal\n");
       printf("2. Agendar nuevo contrato\n");
       printf("3. Salir\n");
       printf("Eliga una de las siguientes opciones: ");
       scanf("%d", &menu);
       if (menu == 1) {
           printf("\n--- Agenda de la semana ---\n\n");
           printf("Días - Horas (9:00 a 17:00)\n\n");
        
           for (i = 0; i < 5; i++) {
               if (i == 0) printf("Lunes");
               if (i == 1) printf("Martes");
               if (i == 2) printf("Miercoles");
               if (i == 3) printf("Jueves");
               if (i == 4) printf("Viernes");
               for (j = 0; j < 8; j++) {
                   if (agen[i][j] == 0)
                       printf(" \n - Disponible - \n");
                   else
                       printf(" \n - OCUPADO - \n ");
               }
               printf("\n");
           }
       }
       else if (menu == 2) {
           printf("\nIngrese el dia (0=Lunes, 1=Martes, 2=Miércoles, 3=Jueves, 4=Viernes): ");
           scanf("%d", &dia);
           printf("Ingrese la hora (0=9am-10am, 1=10am-11am, 2=11am-12pm, 3=12pm-13pm, 4=13pm-14pm, 5=14pm-15pm, 6=15pm-16pm, 7=16pm-17pm): ");
           scanf("%d", &hora);
           
           if (dia < 0 || dia > 4 || hora < 0 || hora > 7) {
               printf("\nDia u hora no disponibles.\n");
           }
           else if (agen[dia][hora] == 1) {
               printf("\nHorario no disponible.\n");
           }
           else {
               agen[dia][hora] = 1;
               printf("\nSe agendo con exito la cita.\n");
           }
       }
       else if (menu == 3) {
           printf("\nFIN DE PROGRAMA\n");
       }
       else {
           printf("\nERROR, INTENTE NUEVAMENTE.\n");
       }
   } while (menu != 3);
   return 0;
}