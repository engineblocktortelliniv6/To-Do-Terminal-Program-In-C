#include <stdio.h>

 void add_to_do(char ToDos[100][100])
 {
    int input = 0;
    do {
    printf("Which to-do (1-100) would you like to add?: ");
    scanf("%d", &input);
    getchar();
    } while (input < 1 || input > 100);
    
    printf("Enter your todo: \n");
    fgets(ToDos[input - 1], 100, stdin);
    printf("\n");
 }

 void clear_to_do(char ToDos[100][100])
 {
    int input = 0;
    do {
    printf("Which to-do (1-100) would you like to clear?: ");
    scanf("%d", &input);
    getchar();
    } while (input < 1 || input > 100);

    ToDos[input - 1][0] = '\0'; 
    printf("\n");
 }

void menu_selection(char ToDos[100][100])
{
    int input = 0;

    do {
        for (int i = 0; i < 100; i++)
    {
        if (ToDos[i][0] != '\0')
        {
        printf("%d: %s\n", i + 1, ToDos[i]);
        }
    }
    printf("1: Add to-do\n2: Clear to-do\n3: Quit\n");
    printf("Enter your selection: ");
    scanf("%d", &input);
    if (input <1 || input >3)
    {
        printf("Invalid input");
        input = 0;
    }
    getchar();

    if (input == 1)
    {
        add_to_do(ToDos);
    }
    if (input == 2)
    {
        clear_to_do(ToDos);
    }

} while (input != 3 || input == 0);
}


int main()
{
    char ToDos[100][100];
    for (int i = 0; i < 100; i++)
    {
        ToDos[i][0] = '\0';
    }
    printf("To-do!\n\n");

    menu_selection(ToDos);
    return 0;
}