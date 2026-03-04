#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <unistd.h>
#include <time.h>

int main(void){

	srand(time(NULL));
	int chamber = (rand() % 6) + 1;
	char choice;

	printf("Welcome to Virtual Russian Roulette, the game is simple, you get three options,\n (S)pin, s(H)oot or s(T)op, spin will spin the cylinder of the revolver before shooting it, shoot will shoot the current chamber and stop will end the game.\n");
	 sleep(2);

//	  1 is the active chamber, 2-6 are non active,
	while(1){
		printf("The revolver lies in your hands, what do you do? (S)pin s(H)oot s(T)op: ");
	 	 scanf(" %c", &choice);
		choice = toupper(choice);

		if(choice == 'H'){
			if(chamber == 1){
			 printf("You shoot the current chamber...\n");
			  sleep(3);
			   printf("The revolver fires, you died.\n");
			 	break;
			} else{
			 if(chamber == 6){
			  printf("You shoot the current chamber...\n");
			   sleep(3);
			    printf("The revolver clicks, you live\n");
			     chamber = 1;
			      continue;
			} else{
			 printf("You shoot the current chamber...\n");
			  sleep(3);
			   printf("The revolver clicks, you live\n");
			    chamber++;
			     continue;
			}
			}

		} else {
			if (choice == 'S'){
			 chamber = (rand() % 6) + 1;
				if(chamber == 1){
				 printf("You shoot the chamber after spinning the cylinder...\n");
			  	  sleep(3);
			   	   printf("The revolver fires, you died.\n");
			 	    break;
			} else{
			 if(chamber == 6){
			  printf("You shoot the chamber after spinning the cylinder...\n");
			   sleep(3);
			    printf("The revolver clicks, you live\n");
			     chamber = 1;
			      continue;
			} else{
			 printf("You shoot the chamber after spinning the cylinder...\n");
			  sleep(3);
			   printf("The revolver clicks, you live\n");
			    chamber++;
			     continue;
			}
			}



			} else {
				printf("The game has ended.\n");
	 			break;
			}
		}
	}
	return 0;
}
