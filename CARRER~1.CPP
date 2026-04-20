#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <time.h>
#include <dos.h>

int v, g1, g2, g3, g4, g5;
int usuario, ganador;
char respuesta;
char n1[20], n2[20], n3[20], n4[20], n5[20];
void main()
{
    do{
    clrscr();
    getche();
    textcolor(15); gotoxy(3,2); printf("Nobre del gusano Amarillo: " );
    scanf("%s",n1);
    textcolor(15); gotoxy(3,3); printf("Nobre del gusano Verde: " );
    scanf("%s",n2);
    textcolor(15); gotoxy(3,4); printf("Nobre del gusano Azul: " );
    scanf("%s",n3);
    textcolor(15); gotoxy(3,5); printf("Nobre del gusano Rojo: " );
    scanf("%s",n4);
    textcolor(15); gotoxy(3,6); printf("Nobre del gusano Rosa: " );
    scanf("%s",n5);
    getche();
    clrscr();
    randomize();
    g1=1; g2=1; g3=1; g4=1; g5=1;
    textcolor(14);  gotoxy(g1,10); cprintf("OOO");
    textcolor(10);  gotoxy(g2,13); cprintf("OOO");
    textcolor(11);  gotoxy(g3,16); cprintf("OOO");
    textcolor(12);  gotoxy(g4,19); cprintf("OOO");
    textcolor(13);  gotoxy(g5,22); cprintf("OOO");
    do{
       textcolor(0); gotoxy(g1,10); cprintf("OOO");
       textcolor(0); gotoxy(g2,13); cprintf("OOO");
       textcolor(0); gotoxy(g3,16); cprintf("OOO");
       textcolor(0); gotoxy(g4,19); cprintf("OOO");
       textcolor(0); gotoxy(g5,22); cprintf("OOO");
       v=rand()%3; g1+=v;
       textcolor(14); gotoxy(g1,10); cprintf("OOO");
       v=rand()%3; g2+=v;
       textcolor(10); gotoxy(g2,13); cprintf("OOO");
       v=rand()%3; g3+=v;
       textcolor(11); gotoxy(g3,16); cprintf("OOO");
       v=rand()%3; g4+=v;
       textcolor(12); gotoxy(g4,19); cprintf("OOO");
       v=rand()%3; g5+=v;
       textcolor(13); gotoxy(g5,22); cprintf("OOO");
       delay(50);
      }while(g1<75 && g2<75 && g3<75 && g4<75 && g5<75);

   textcolor(142);
   if(g1>g2 && g1>g3 && g1>g4 && g1>g5){
	gotoxy(25,11);
	cprintf("El gusano de %s ha ganado",n1);
	ganador=1;
   }
   else if(g2>g1 && g2>g3 && g2>g4 && g2>g5){
	gotoxy(25,11);
	cprintf("El gusano de %s ha ganado",n2);
	ganador=2;
   }
   else if(g3>g1 && g3>g2 && g3>g4 && g3>g5){
	gotoxy(25,11);
	cprintf("El gusano de %s ha ganado",n3);
	ganador=3;
   }
   else if(g4>g1 && g4>g2 && g4>g3 && g4>g5){
	gotoxy(25,11);
	cprintf("El gusano de %s ha ganado",n4);
	ganador=4;
   }
   else if(g5>g1 && g5>g2 && g5>g3 && g5>g4){
	gotoxy(25,11);
	cprintf("El gusano de %s ha ganado",n5);
	ganador=5;
   }
   else{gotoxy(35,11);printf("EMPATE");}



 getch(),
 textcolor(15);
 gotoxy(1,3); cprintf("Desea Seguir Jugando? [S] : [N]   ");
 respuesta=getche();
 }while(respuesta != 'n' && respuesta != 'N');

}
