#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

// Authors : Piquet Edwyn, Fortier Roman

FILE *fichier;

// The functions are initialized here 
void langage(char *cheminFichier);
void prologue_humain(const char *cheminFichier);
void human_prologue(const char *cheminFichier);
void race_fr(const char *cheminFichier);
void race_en(const char *cheminFichier);
// The variable "ligne" is going to be used all the time and it refers to the lines in the files. [150] is the ammount of caracters that is going to be shown.
char ligne[150];

void lecture_fichier()
{
    while (fgets(ligne, sizeof(ligne), fichier) != NULL)
	{
        printf("%s", ligne);
    } 
    printf("\n");
}
// This function is used to print the lines of the files in the terminal until the file doesn't have any line to show (hence the != NULL).

void fichier_inexistant(const char *cheminFichier)
{
    FILE *fichier = fopen(cheminFichier, "r");
    if (fichier == NULL) {
        printf("Impossible d'ouvrir le fichier %s.\n", cheminFichier);
        printf("Can't open the file %s.\n", cheminFichier);
        sleep(5);
        exit(EXIT_FAILURE);
    }
    fclose(fichier);
}
// This function is used to check if a file actually exists. If the file the programm is looking for doesn't exist or doesn't have the right name, it will return a sentence if it can't be found and the "sleep(5)" freezes the text for 5 seconds so the player can read what's written. And the exit(EXIT_FAILURE) just closes the terminal.

void game_over_donkey(const char *cheminFichier) 
{
    cheminFichier = "../textes/anglais/human/jump_river/game_over_donkey.txt"; 
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
    human_prologue(cheminFichier);
			
    fclose(fichier);
}
// This function is a gamer over function that is going to use the function that we saw before to read a file and write it on the terminal. The 42th line is used to obtain the file. The 43th line . The 46th line brings the player back to the beginning of the story.

void game_over_ane(const char *cheminFichier) 
{
    cheminFichier = "../textes/francais/humain/sauter_riviere/game_over_ane.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
    prologue_humain(cheminFichier);
			
    fclose(fichier);
}
// This function is the same as the one above, but in french.

void game_over_en(const char *cheminFichier) 
// This line defines a function called "game_over_en" that takes a file path in parameter and doesn't return anything (void).
{
    char new_game[50];
// Declares a caracter table that will hold the answer of the player. This variable will always change name so the functions are somewhat more understandable (it makes more sense).
    cheminFichier = "../textes/anglais/game_over_en.txt";
// Modifies the file path.
    fichier = fopen(cheminFichier, "r");
// Opens the files specified in the 69th line in read-only mode.
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", new_game);
			if (strcmp(new_game, "try") == 0)
			{
                race_en(cheminFichier);
			}
			else if (strcmp(new_game, "stop") == 0)
			{
                exit(EXIT_SUCCESS);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                game_over_en(cheminFichier);
            }
			
    fclose(fichier);
}
// This function is a game over function with a choice so the player can restart the game or just give up. If the answer the player gives isn't recognize as the 2 awaited answers, it shows an error message and executes it again until the answer is right.

void game_over_fr(const char *cheminFichier) 
{
    char nouveau_jeu[50];
    cheminFichier = "../textes/francais/game_over_fr.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", nouveau_jeu);
			if (strcmp(nouveau_jeu, "recommencer") == 0)
			{
                race_fr(cheminFichier);
			}
			else if (strcmp(nouveau_jeu, "arreter") == 0)
			{
                exit(0);
			}
            else
            {
                printf (" \n \n \nChoix_incorrect, veuillez réessayer. \n \n \n");
                game_over_fr(cheminFichier);
            }
			
    fclose(fichier);
}
// This function is the same as above, but in french.

void decisive_choice(const char *cheminFichier) 
{
    char final_choice[50];
    cheminFichier = "../textes/anglais/human/tomato.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", final_choice);
			if (strcmp(final_choice, "home") == 0)
			{
                printf(" \n \n \nBravo, you saved your love and became a hero among the village. GOOD ENDING. \n \n \n");
                sleep(5);
			}
			else if (strcmp(final_choice, "eat") == 0)
			{
                printf(" \n \n \nARE YOU STUPID, WHY DID YOU DO THAT, NWO YOU CAN'T CURE YOUR TRUE LOVE. BAD ENDING. \n \n \n");
                game_over_en(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                decisive_choice(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void choix_decisif(const char *cheminFichier) 
{
    char choix_final[50];
    cheminFichier = "../textes/francais/humain/tomate.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_final);
			if (strcmp(choix_final, "rentrer") == 0)
			{
				printf(" \n \n \nBravo, vous avez sauvé votre femme et êtes devenu le héros du village. GOOD ENDING. \n \n \n");
                sleep(5);
			}
			else if (strcmp(choix_final, "manger") == 0)
			{
                printf(" \n \n \nMAIS T'ES COMPLÈTEMENT TIMBRÉ, POURQUOI T'AS FAIT ÇA, MAINTENANT TU NE PEUX PLUS SOIGNER L'AMOUR DE TA VIE. BAD ENDING. \n \n \n");
                game_over_fr(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                choix_decisif(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void final_choice_elf(const char *cheminFichier) 
{
    char riddle_choice[50];
    cheminFichier = "../textes/anglais/elf/tomato.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", riddle_choice);
			if (strcmp(riddle_choice, "fruit") == 0)
			{
                printf(" \n \n \nFruit is the correct answer ! YOU WON THE GAME !!! \n \n \n");
                sleep(5);
			}
			else if (strcmp(riddle_choice, "vegetable") == 0)
			{
                printf(" \n \n \nTomato isn't a vegetable. \n \n \n");
				game_over_en(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                final_choice_elf(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void choix_final_elfe(const char *cheminFichier) 
{
    char choix_devinette[50];
    cheminFichier = "../textes/francais/elfe/tomate.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_devinette);
			if (strcmp(choix_devinette, "fruit") == 0)
			{
                printf(" \n \n \nFruit est la bonne réponse ! TU AS GAGNÉ LE JEU !!! \n \n \n");
                sleep(5);
			}
			else if (strcmp(choix_devinette, "legume") == 0)
			{
                printf(" \n \n \nLa tomate n'est pas un légume. \n \n \n");
				game_over_fr(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix  incorrect, veuillez réessayer. \n \n \n");
                choix_final_elfe(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void final_choice_human(const char *cheminFichier) 
{
    char riddle_choice[50];
    cheminFichier = "../textes/anglais/human/cross_river/true_fairy/correct_choice_fairy.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", riddle_choice);
			if (strcmp(riddle_choice, "tomato") == 0)
			{
                printf(" \n \n \nTomato is the correct answer ! \n \n \n");
				decisive_choice(cheminFichier);
			}
			else if (strcmp(riddle_choice, "ginger") == 0 || strcmp(riddle_choice, "gravel") == 0 || strcmp(riddle_choice, "kamoulox") == 0 || strcmp(riddle_choice, "sea") == 0)
			{
                printf(" \n \n \nThat wasn't the correct answer. \n \n \n");
				game_over_en(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                final_choice_human(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above, but instead of having 2 choices, it has 1 right choice and 4 wrongs ones.

void choix_final_humain(const char *cheminFichier) 
{
    char choix_devinette[50];
    cheminFichier = "../textes/francais/humain/traverser_riviere/fee_vrai/choix_correct_fee.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_devinette);
			if (strcmp(choix_devinette, "tomate") == 0)
			{
                printf(" \n \n \nC'est la bonne réponse ! \n \n \n");
				choix_decisif(cheminFichier);
			}
			else if (strcmp(choix_devinette, "gingembre") == 0 || strcmp(choix_devinette, "gravier") == 0 || strcmp(choix_devinette, "kamoulox") == 0 || strcmp(choix_devinette, "mer") == 0)
			{
                printf(" \n \n \nCe n'est pas la bonne réponse. \n \n \n");
				game_over_fr(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                choix_final_humain(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the one above.

void punish_gnomes(const char *cheminFichier) 
{
    char riddle_choice[50];
    cheminFichier = "../textes/anglais/human/cross_river/false_fairy/refuse_potion/punish_gnomes/punish_gnomes.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", riddle_choice);
			if (strcmp(riddle_choice, "tomato") == 0)
			{
                printf(" \n \n \nIt's the right answer ! \n \n \n");
				decisive_choice(cheminFichier);
			}
			else if (strcmp(riddle_choice, "ginger") == 0 || strcmp(riddle_choice, "gravel") == 0 || strcmp(riddle_choice, "kamoulox") == 0 || strcmp(riddle_choice, "sea") == 0)
			{
                printf(" \n \n \nIt's not the right asnwer. \n \n \n");
				game_over_en(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                punish_gnomes(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void nain_mort(const char *cheminFichier) 
{
    char choix_devinette[50];
    cheminFichier = "../textes/francais/humain/traverser_riviere/fee_faux/refus_potion/debarras_nain/debarras_nain.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_devinette);
			if (strcmp(choix_devinette, "tomate") == 0)
			{
                printf(" \n \n \nC'est la bonne réponse ! \n \n \n");
				choix_decisif(cheminFichier);
			}
			else if (strcmp(choix_devinette, "gingembre") == 0 || strcmp(choix_devinette, "gravier") == 0 || strcmp(choix_devinette, "kamoulox") == 0 || strcmp(choix_devinette, "mer") == 0)
			{
                printf(" \n \n \nCe n'est pas la bonne réponse. \n \n \n");
				game_over_fr(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                nain_mort(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void ogre_en(const char *cheminFichier) 
{
    char ogre_choice[50];
    cheminFichier = "../textes/anglais/human/cross_river/false_fairy/refuse_potion/spare_gnomes/spare_gnomes.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%s", ogre_choice);
			if (strcmp(ogre_choice, "help") == 0)
			{
                printf(" \n \n \nThe ogre sees you and eats you in one bite. What kind of idea is this ? Helping an ogre ??? \n \n \n");
				game_over_en(cheminFichier);
			}
			else if (strcmp(ogre_choice, "ignorer") == 0)
			{
                printf(" \n \n \nAfter one week of randomly walking in the forest, you realise it's finally over and you die of hunger. If only you had a map... \n \n \n");
				game_over_en(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                ogre_en(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void ogre_fr(const char *cheminFichier) 
{
    char choix_ogre[50];
    cheminFichier = "../textes/francais/humain/traverser_riviere/fee_faux/refus_potion/epargner_nain/epargner_nain.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%s", choix_ogre);
			if (strcmp(choix_ogre, "aider") == 0)
			{
                printf(" \n \n \nL'ogre vous voit, vous attrape et vous mange tout cru. Quelle idée de se présenter à un ogre ??? Faut être fou ! \n \n \n");
				game_over_fr(cheminFichier);
			}
			else if (strcmp(choix_ogre, "ignorer") == 0)
			{
                printf(" \n \n \nAprès une semaine de marche, vous vous rendez bien compte que c'est la fin... Vous êtes perdu et vous mourrez de faim. C'est plus facile de se déplacer en forêt avec une carte. \n \n \n");
				game_over_fr(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                ogre_fr(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void potion_en(const char *cheminFichier) 
{
    char gnome_choice[50];
    cheminFichier = "../textes/anglais/human/cross_river/false_fairy/refuse_potion/gnomes.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%s", gnome_choice);
			if (strcmp(gnome_choice, "spare") == 0)
			{
                printf(" \n \n \nYou spare the gnomes and let them leave. \n \n \n");
				ogre_en(cheminFichier);
			}
			else if (strcmp(gnome_choice, "punish") == 0)
			{
                printf(" \n \n \nYou don't spare the gnomes and punish them. \n \n \n");
				punish_gnomes(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                potion_en(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void potion_fr(const char *cheminFichier) 
{
    char choix_nain[50];
    cheminFichier = "../textes/francais/humain/traverser_riviere/fee_faux/refus_potion/nain.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%s", choix_nain);
			if (strcmp(choix_nain, "epargner") == 0)
			{
                printf(" \n \n \nVous épargnez les nains et les laissez partir. \n \n \n");
				ogre_fr(cheminFichier);
			}
			else if (strcmp(choix_nain, "debarasser") == 0)
			{
                printf(" \n \n \nVous n'épargnez pas les nains et vous vous débarasser d'eux. \n \n \n");
				nain_mort(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                potion_fr(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void incorrect_number_human(const char *cheminFichier) 
{
    char choice_potion[50];
    cheminFichier = "../textes/anglais/human/cross_rivir/fairy_false/potion.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%s", choice_potion);
			if (strcmp(choice_potion, "accept") == 0)
			{
                printf(" \n \n \nYou drink the potion and... You faint. The weird sorcerer takes you to his tower and you'll never leave it. Did nobody told you not to trust strangers ? \n \n \n");
                game_over_fr(cheminFichier);
			}
			else if (strcmp(choice_potion, "refuse") == 0)
			{
                printf(" \n \n \nYou refuse the potion. \n \n \n");
				potion_fr(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                incorrect_number_human(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void nombre_incorrect_humain(const char *cheminFichier) 
{
    char choix_potion[50];
    cheminFichier = "../textes/francais/humain/traverser_riviere/fee_faux/potion.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%s", choix_potion);
			if (strcmp(choix_potion, "accepter") == 0)
			{
                printf(" \n \n \nVous buvez la potion et... Vous tombez dans les pommes. L'étrange sorcier vous amène dans sa tour et vous n'en sortirez jamais. On ne vous a jamais dit qu'il ne fallait pas faire confiance aux inconnus ? \n \n \n");
                game_over_fr(cheminFichier);
			}
			else if (strcmp(choix_potion, "refuser") == 0)
			{
                printf(" \n \n \nVous n'acceptez pas la potion. \n \n \n");
				potion_en(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                nombre_incorrect_humain(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void cross_river_human(const char *cheminFichier) 
{
    int fairy_choice;
    cheminFichier = "../textes/anglais/human/cross_river/cross_river.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%d", &fairy_choice);
			if (fairy_choice == 7) 
			{
                printf(" \n \n \nYou picked the right number ! \n \n \n");
				final_choice_human(cheminFichier);
			}
			else if (fairy_choice != 7 && fairy_choice <= 9 && fairy_choice >= 1)
			{
                printf(" \n \n \nYou didn't pick the right number. \n \n \n");
				incorrect_number_human(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                cross_river_human(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void traverser_riviere_humain(const char *cheminFichier) 
{
    int choix_fee;
    cheminFichier = "../textes/francais/humain/traverser_riviere/traverser_riviere.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%d", &choix_fee);
			if (choix_fee == 7) 
			{
                printf(" \n \n \nVous avez choisi le bon nombre ! \n \n \n");
				choix_final_humain(cheminFichier);
			}
			else if (choix_fee != 7 && choix_fee <= 9 && choix_fee >= 1)
			{
                printf(" \n \n \nVous n'avez pas trouvé le bon nombre. \n \n \n");
				nombre_incorrect_humain(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                traverser_riviere_humain(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above, but here we're looking for a numeric value, not a string so the variable is an integer, and we have 1 correct choice with 9 bad ones.

void slime_human(const char *cheminFichier) 
{
    char slime_choice[50];
    cheminFichier = "../textes/anglais/human/jump_river/give_carott/false_fairy/ignore_vampire/slime.txt"; 
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", slime_choice);
			if (strcmp(slime_choice, "touch") == 0) 
			{
                printf(" \n \n \nYou let curiosity take over and touch it with your hands. \n \n \n");
				game_over_fr(cheminFichier);
			}
			else if (strcmp(slime_choice, "ignore") == 0)
			{
                printf(" \n \n \nYou ignore it and keep walking. \n \n \n");
				final_choice_human(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                slime_human(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void slime_humain(const char *cheminFichier) 
{
    char choix_slime[50];
    cheminFichier = "../textes/francais/humain/sauter_riviere/donner_carotte/fee_faux/ignorer_vampire/slime.txt"; 
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_slime);
			if (strcmp(choix_slime, "toucher") == 0) 
			{
                printf(" \n \n \nVous touchez le slime avec votre main. \n \n \n");
				game_over_fr(cheminFichier);
			}
			else if (strcmp(choix_slime, "ignorer") == 0)
			{
                printf(" \n \n \nVous ignorez le slime et continuez votre route. \n \n \n");
				choix_final_humain(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                slime_humain(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void incorrect_fairy_human(const char *cheminFichier) 
{
    char vampire_choice[50]; 
    cheminFichier = "../textes/anglais/human/jump_river/give_carott/false_fairy/vampire.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", vampire_choice);
			if (strcmp(vampire_choice, "assassinate") == 0) 
			{
                printf(" \n \n \nYou try to assassinate the vampire. \n \n \n"); 
				game_over_en(cheminFichier); 
			}
			else if (strcmp(vampire_choice, "hide") == 0)
			{
                printf(" \n \n \nYou hide and wait until he leaves. \n \n \n");
				slime_human(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                incorrect_fairy_human(cheminFichier); 
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void fee_incorrect_humain(const char *cheminFichier) 
{
    char choix_vampire[50];
    cheminFichier = "../textes/francais/humain/sauter_riviere/donner_carotte/fee_faux/vampire.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_vampire);
			if (strcmp(choix_vampire, "assassiner") == 0)
			{
                printf(" \n \n \nVous essayez d'assassiner le vampire. \n \n \n");
				game_over_fr(cheminFichier);
			}
			else if (strcmp(choix_vampire, "cacher") == 0)
			{
                printf(" \n \n \nVous vous cachez jusqu'à ce que le vampire parte. \n \n \n");
				slime_humain(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                fee_incorrect_humain(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void give_carott(const char *cheminFichier) 
{
    int fairy_choice;
    cheminFichier = "../textes/anglais/human/jump_river/give_carott/happy_donkey.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%d", &fairy_choice);
			if (fairy_choice == 7)
			{
                printf(" \n \n \nYou picked the right number ! \n \n \n");
				final_choice_human(cheminFichier);
			}
			else if (fairy_choice != 7 && fairy_choice < 10 && fairy_choice > 0)
			{
                printf(" \n \n \nYou didn't pick the right number. \n \n \n");
				fee_incorrect_humain(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                give_carott(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void donner_carotte(const char *cheminFichier) 
{
    int choix_fee;
    cheminFichier = "../textes/francais/humain/sauter_riviere/donner_carotte/ane_content.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf("%d", &choix_fee);
			if (choix_fee == 7)
			{
                printf(" \n \n \nVous avez choisi le bon nombre ! \n \n \n");
				choix_final_humain(cheminFichier);
			}
			else if (choix_fee != 7 && choix_fee < 10 && choix_fee > 0)
			{
                printf(" \n \n \nVous n'avez pas trouvé le bon nombre. \n \n \n");
				fee_incorrect_humain(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                donner_carotte(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void jump_river_human(const char *cheminFichier) 
{
    char donkey_choice[50];
    cheminFichier = "../textes/anglais/human/jump_river/jump_river.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", donkey_choice);
			if (strcmp(donkey_choice, "give") == 0)
			{
                printf(" \n \n \nYou give your carott to the donkey. \n \n \n");
				give_carott(cheminFichier);
			}
			else if (strcmp(donkey_choice, "keep") == 0)
			{
                printf(" \n \n \nYou don't give the carott and keep it for yourself. \n \n \n");
				game_over_donkey(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                jump_river_human(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void sauter_riviere_humain(const char *cheminFichier) 
{
    char choix_ane[50];
    cheminFichier = "../textes/francais/humain/sauter_riviere/saut_riviere.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_ane);
			if (strcmp(choix_ane, "donner") == 0)
			{
                printf(" \n \n \nVous donnez votre carotte à l'âne. \n \n \n");
				donner_carotte(cheminFichier);
			}
			else if (strcmp(choix_ane, "garder") == 0)
			{
                printf(" \n \n \nVous ne donnez pas votre carotte à l'âne. \n \n \n");
				game_over_ane(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                sauter_riviere_humain(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void accompany_friend_elf(const char *cheminFichier) 
{
    char climb_cliff[50];
    cheminFichier = "../textes/anglais/elf/leave/cross_river/refuse/outside/accompany/cliff_together.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", climb_cliff);
			if (strcmp(climb_cliff, "climb") == 0)
			{
                printf(" \n \n \nYou get scared but your friend encourages you and you decide to climb it together and you succeed, bravo ! \n \n \n");
                final_choice_elf(cheminFichier);
			}
			else if (strcmp(climb_cliff, "scare") == 0)
			{
                printf(" \n \n \nYou try to climb it together and you succeed, bravo ! \n \n \n");
                final_choice_elf(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix_incorrect, veuillez réessayer. \n \n \n");
                accompany_friend_elf(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void accompagner_ami_elfe(const char *cheminFichier) 
{
    char escalader_falaise[50];
    cheminFichier = "../textes/francais/elfe/partir/traverser_riviere/refuser/dehors/accompagner/falaise_ensemble.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", escalader_falaise);
			if (strcmp(escalader_falaise, "refuser") == 0)
			{
                printf(" \n \n \nVous prenez peur, mais votre ami vous encourage à le faire et vous réussissez à l'escalader à deux, bravo ! \n \n \n");
                choix_final_elfe(cheminFichier);
			}
			else if (strcmp(escalader_falaise, "tenter") == 0)
			{
                printf(" \n \n \nVous tentez d'escalader la falaise à deux, et vous y arrivez, bravo ! \n \n \n");
                choix_final_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix_incorrect, veuillez réessayer. \n \n \n");
                accompagner_ami_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void leave_friend_elf(const char *cheminFichier) 
{
    char cliff_choice[50];
    cheminFichier = "../textes/anglais/elf/leave/cross_river/refuse/outside/leave/cliff_alone.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", cliff_choice);
			if (strcmp(cliff_choice, "climb") == 0)
			{
                printf(" \n \n \nYour foot slips and you fall. Maybe if you had someone to help you... \n \n \n");
                game_over_en(cheminFichier);
			}
			else if (strcmp(cliff_choice, "scare") == 0)
			{
                printf(" \n \n \nYou're too scared to climb it and you try to find another way. You don't find any other way and never get the magical tomato, your mother then succombs. \n \n \n");
                game_over_en(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                leave_friend_elf(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void abandonner_ami_elfe(const char *cheminFichier) 
{
    char choix_falaise[50];
    cheminFichier = "../textes/francais/elfe/partir/traverser_riviere/refuser/dehors/laisser/falaise_seul.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_falaise);
			if (strcmp(choix_falaise, "escalader") == 0)
			{
                printf(" \n \n \nVous vous ratez et tombez. Peut-être qu'avec quelqu'un d'autre vous aurez réussi... \n \n \n");
                game_over_fr(cheminFichier);
			}
			else if (strcmp(choix_falaise, "autre") == 0)
			{
                printf(" \n \n \nVous n'arrivez pas à trouver un autre chemin et vous n'obtenez jamais la tomate magique, votre mère succombe. \n \n \n");
                game_over_fr(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix_incorrect, veuillez réessayer. \n \n \n");
                abandonner_ami_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void sleep_outside_elf(const char *cheminFichier) 
{
    char companion_choice[50];
    cheminFichier = "../textes/anglais/elf/leave/cross_river/refuse/outside/companion.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", companion_choice);
			if (strcmp(companion_choice, "leave") == 0)
			{
                printf(" \n \n \nYou leave him alone and continue your journey. \n \n \n");
                leave_friend_elf(cheminFichier);
			}
			else if (strcmp(companion_choice, "accompany") == 0)
			{
                printf(" \n \n \nYou ask him if he wants to come with you on your quest. \n \n \n");
                accompany_friend_elf(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                sleep_outside_elf(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void dormir_dehors_elfe(const char *cheminFichier) 
{
    char choix_compagnon[50];
    cheminFichier = "../textes/francais/elfe/partir/traverser_riviere/refuser/dehors/compagnon.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_compagnon);
			if (strcmp(choix_compagnon, "abandonner") == 0)
			{
                printf(" \n \n \nVous l'abandonnez à son sort et vous reprenez votre route. \n \n \n");
                abandonner_ami_elfe(cheminFichier);
			}
			else if (strcmp(choix_compagnon, "accompagner") == 0)
			{
                printf(" \n \n \nVous lui proposez de continuer votre route ensemble. \n \n \n");
                accompagner_ami_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix_incorrect, veuillez réessayer. \n \n \n");
                dormir_dehors_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void ignore_carriage_elf(const char *cheminFichier) 
{
    char sleep_choice[50];
    cheminFichier = "../textes/anglais/elf/leave/cross_river/refuse/sleep.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", sleep_choice);
			if (strcmp(sleep_choice, "cave") == 0)
			{
                printf(" \n \n \nYou encounter a bear in that cave, and it's the last thing you'll encounter... \n \n \n");
                game_over_en(cheminFichier);
			}
			else if (strcmp(sleep_choice, "outside") == 0)
			{
                printf(" \n \n \nYou sleep outside with a little homemade firecamp, which heals your sickness. \n \n \n");
                sleep_outside_elf(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                ignore_carriage_elf(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void ignorer_caleche_elfe(const char *cheminFichier) 
{
    char choix_sommeil[50];
    cheminFichier = "../textes/francais/elfe/partir/traverser_riviere/refuser/dormir.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_sommeil);
			if (strcmp(choix_sommeil, "grotte") == 0)
			{
                printf(" \n \n \nVous rencontrez un ours dans cette grotte, et c'est la dernière chose que vous rencontrerez... \n \n \n");
                game_over_fr(cheminFichier);
			}
			else if (strcmp(choix_sommeil, "dehors") == 0)
			{
                printf(" \n \n \nVous passez une bonne nuit, et votre feu de camp permet de vous guérir. \n \n \n");
                dormir_dehors_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                ignorer_caleche_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void village_child_elf(const char *cheminFichier) 
{
    char child_choice[50];
    cheminFichier = "../textes/anglais/elf/leave/cross_river/accept/bring_back/cliff.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", child_choice);
			if (strcmp(child_choice, "climb") == 0)
			{
                printf(" \n \n \nYou start to climb and... You overbalance and fall... \n \n \n");
                game_over_en(cheminFichier);
			}
			else if (strcmp(child_choice, "map") == 0)
			{
                printf(" \n \n \nYou follow your map and you take another path to reach the cliff's peak. \n \n \n");
                final_choice_elf(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                village_child_elf(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void ramener_enfant_elfe(const char *cheminFichier) 
{
    char choix_enfant[50];
    cheminFichier = "../textes/francais/elfe/partir/traverser_riviere/accepter/ramener/falaise.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_enfant);
			if (strcmp(choix_enfant, "escalader") == 0)
			{
                printf(" \n \n \nVous commencez à escalader et... Vous perdez l'équilibre et tombez... \n \n \n");
                game_over_fr(cheminFichier);
			}
			else if (strcmp(choix_enfant, "carte") == 0)
			{
                printf(" \n \n \nVous préférez suivre votre carte et prenez un long chemin pour atteindre le sommet de la falaise. \n \n \n");
                choix_final_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                ramener_enfant_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void accept_carriage_elf(const char *cheminFichier) 
{
    char child_choice[50];
    cheminFichier = "../textes/anglais/elf/leave/cross_river/accept/child.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", child_choice);
			if (strcmp(child_choice, "ignore") == 0)
			{
                printf(" \n \n \nYou ignored the child, lost yourself in the forest and met a wolf... \n \n \n");
                game_over_en(cheminFichier);
			}
			else if (strcmp(child_choice, "village") == 0)
			{
                printf(" \n \n \nYou bring back the child to a village. \n \n \n");
                village_child_elf(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                accept_carriage_elf(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void accepter_caleche_elfe(const char *cheminFichier) 
{
    char choix_enfant[50];
    cheminFichier = "../textes/francais/elfe/partir/traverser_riviere/accepter/enfant.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_enfant);
			if (strcmp(choix_enfant, "ignorer") == 0)
			{
                printf(" \n \n \nVous ignorez l'enfant. Vous vous perdez et rencontrez un loup... \n \n \n");
                game_over_fr(cheminFichier);
			}
			else if (strcmp(choix_enfant, "ramener") == 0)
			{
                printf(" \n \n \nVous accompagnez l'enfant vers un village. \n \n \n");
                ramener_enfant_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                accepter_caleche_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void jump_river_elf(const char *cheminFichier) 
{
    char carriage_choice[50];
    cheminFichier = "../textes/anglais/elf/leave/jump_river/jump.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", carriage_choice);
			if (strcmp(carriage_choice, "accept") == 0)
			{
                printf(" \n \n \nYou refuse to accompany him. \n \n \n");
                ignore_carriage_elf(cheminFichier);
			}
			else if (strcmp(carriage_choice, "refuse") == 0)
			{
                printf(" \n \n \nYou continue with him. \n \n \n");
                accept_carriage_elf(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                jump_river_elf(cheminFichier);
            }
			
    fclose(fichier);
}
// This function works the same way as the ones above.

void sauter_riviere_elfe(const char *cheminFichier) 
{
    char choix_caleche[50];
    cheminFichier = "../textes/francais/elfe/partir/sauter_riviere/sauter.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_caleche);
			if (strcmp(choix_caleche, "accepter") == 0)
			{
                printf(" \n \n \nVous refusez de l'accompagner. \n \n \n");
                ignorer_caleche_elfe(cheminFichier);
			}
			else if (strcmp(choix_caleche, "ignorer") == 0)
			{
                printf(" \n \n \nVous continuez l'aventure à deux. \n \n \n");
                accepter_caleche_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                sauter_riviere_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void cross_river_elf(const char *cheminFichier) 
{
    char carriage_choice[50];
    cheminFichier = "../textes/anglais/elf/leave/cross_river/carriage.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", carriage_choice);
			if (strcmp(carriage_choice, "refuse") == 0)
			{
                printf(" \n \n \nYou continue alone. \n \n \n");
                ignore_carriage_elf(cheminFichier);
			}
			else if (strcmp(carriage_choice, "accept") == 0)
			{
                printf(" \n \n \nYou continue with him. \n \n \n");
                accept_carriage_elf(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                cross_river_elf(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void traverser_riviere_elfe(const char *cheminFichier) 
{
    char choix_caleche[50];
    cheminFichier = "../textes/francais/elfe/partir/traverser_riviere/caleche.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_caleche);
			if (strcmp(choix_caleche, "ignorer") == 0)
			{
                printf(" \n \n \nVous refusez de l'accompagner. \n \n \n");
                ignorer_caleche_elfe(cheminFichier);
			}
			else if (strcmp(choix_caleche, "accepter") == 0)
			{
                printf(" \n \n \nVous continuez l'aventure à deux. \n \n \n");
                accepter_caleche_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                traverser_riviere_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void river_elf(const char *cheminFichier) 
{
    char river_choice[50];
    cheminFichier = "../textes/anglais/elf/leave/river.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", river_choice);
			if (strcmp(river_choice, "jump") == 0)
			{
                printf(" \n \n \nYou try to jump over the river. \n \n \n");
                jump_river_elf(cheminFichier);
			}
			else if (strcmp(river_choice, "cross") == 0)
			{
                printf(" \n \n \nYou cross the river. \n \n \n");
                cross_river_elf(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                river_elf(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void riviere_elfe(const char *cheminFichier) 
{
    char choix_riviere[50];
    cheminFichier = "../textes/francais/elfe/partir/riviere.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_riviere);
			if (strcmp(choix_riviere, "sauter") == 0)
			{
                printf(" \n \n \nVous tentez de sauter au dessus. \n \n \n");
                sauter_riviere_elfe(cheminFichier);
			}
			else if (strcmp(choix_riviere, "traverser") == 0)
			{
                printf(" \n \n \nVous traversez la rivière. \n \n \n");
                traverser_riviere_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                riviere_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void human_prologue(const char *cheminFichier) 
{
    char river_choice[50];
    cheminFichier = "../textes/anglais/human/human_beginning.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", river_choice);
			if (strcmp(river_choice, "cross") == 0)
			{
				printf(" \n \n \nYou decided to cross the river. \n \n \n");
                cross_river_human(cheminFichier);
			}
			else if (strcmp(river_choice, "jump") == 0)
			{
				printf(" \n \n \nYou decided to jump over the river. \n \n \n");
                jump_river_human(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                human_prologue(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void prologue_humain(const char *cheminFichier) 
{
    char choix_riviere[50];
    cheminFichier = "../textes/francais/humain/debut_humain.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_riviere);
			if (strcmp(choix_riviere, "traverser") == 0)
			{
                printf(" \n \n \nVous avez décidé de traverser la rivière. \n \n \n");
				traverser_riviere_humain(cheminFichier);
			}
			else if (strcmp(choix_riviere, "sauter") == 0)
			{
                printf(" \n \n \nVous avez décidé de sauter par dessus la rivière. \n \n \n");
				sauter_riviere_humain(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                prologue_humain(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void elf_prologue(const char *cheminFichier) 
{
    char bad_choice[50];
    cheminFichier = "../textes/anglais/elf/prologue.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", bad_choice);
			if (strcmp(bad_choice, "stay") == 0)
			{
                printf(" \n \n \nYou decided to stay with your mother. She succumbs of her illness. Why didn't you go ??? \n \n \n");
                game_over_en(cheminFichier);
			}
			else if (strcmp(bad_choice, "leave") == 0)
			{
                printf(" \n \n \nYou decided to go on an adventure to find the magical Tomato. \n \n \n");
                river_elf(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                elf_prologue(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void prologue_elfe(const char *cheminFichier) 
{
    char choix_naze[50];
    cheminFichier = "../textes/francais/elfe/prologue.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_naze);
			if (strcmp(choix_naze, "rester") == 0)
			{
                printf(" \n \n \nVous avez décidé de rester avec votre mère. Elle succombe de sa maladie. Pourquoi n'y êtes-vous pas allé ??? \n \n \n");
                game_over_fr(cheminFichier);
			}
			else if (strcmp(choix_naze, "partir") == 0)
			{
                printf(" \n \n \nVous avez décidé de partir à la recherche de la Tomate magique. \n \n \n");
                riviere_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                prologue_elfe(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void race_en(const char *cheminFichier) 
{
    char race_choice[50];
    cheminFichier = "../textes/anglais/race_choice.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", race_choice);
			if (strcmp(race_choice, "human") == 0)
			{
                printf(" \n \n \nYou decided to be a human ! \n \n \n");
				human_prologue(cheminFichier);
			}
			else if (strcmp(race_choice, "elf") == 0)
			{
                printf(" \n \n \nYou decided to be an elf ! \n \n \n");
				elf_prologue(cheminFichier);
			}
            else
            {
                printf (" \n \n \nIncorrect choice, please try again. \n \n \n");
                race_en(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void race_fr(const char *cheminFichier) 
{
    char choix_race[50];
    cheminFichier = "../textes/francais/choix_race.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
			scanf(" %s", choix_race);
			if (strcmp(choix_race, "humain") == 0)
			{
                printf (" \n \n \nVous avez choisit d'être un humain ! \n \n \n");
				prologue_humain(cheminFichier);
			}
			else if (strcmp(choix_race, "elfe") == 0)
			{
                printf (" \n \n \nVous avez choisit d'être un elfe ! \n \n \n");
				prologue_elfe(cheminFichier);
			}
            else
            {
                printf (" \n \n \nChoix incorrect, veuillez réessayer. \n \n \n");
                race_fr(cheminFichier);
            }
    fclose(fichier);
}
// This function works the same way as the ones above.

void langage(char *cheminFichier) 
{
    char choix_langage[50];
    cheminFichier = "../textes/choix_langage.txt";
    fichier = fopen(cheminFichier, "r");
    fichier_inexistant(cheminFichier);
    lecture_fichier(cheminFichier);
		scanf(" %s", choix_langage);
		if (strcmp(choix_langage, "fr") == 0)
		{
            printf(" \n \n \nVous avez choisi de jouer en français ! \n \n \n");
			race_fr(cheminFichier);
		}
		else if (strcmp(choix_langage, "en") == 0)
		{
            printf(" \n \n \nYou decided to play in english ! \n \n \n");
			race_en(cheminFichier);
		}
         else
        {
            printf (" \n \n \nChoix incorrect, veuillez réessayer. Incorrect choice, please try again. \n \n \n");
            langage(cheminFichier);
        }
    fclose(fichier);
}
// This function works the same way as the ones above.

int main() 
{
    char *cheminFichier = NULL;
    // Declares a pointer to char and initialize it to NULL, this variable will always change.
    langage(cheminFichier);
     // Calls the langage function and pass the pointer as an argument
    return 0;
    // Returns 0 to indicate successful program execution
}