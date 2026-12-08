#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

struct ChoiceEmoji
{
    const char *choice;
    const char *emoji;
};

void welcome_user()
{
    printf("Welcome to rock, paper, scissors\n");
}

void get_user_input(char *out, char *valid_choices[], int size)
{
    while (true)
    {
        printf("Enter rock, paper, or scissors: ");
        scanf("%s", out);

        for (int i = 0; out[i]; i++)
        {
            out[i] = tolower(out[i]);
        }

        bool is_valid_choice = false;

        for (int i = 0; i < 3; i++)
        {
            if (strcmp(out, valid_choices[i]) == 0)
            {
                is_valid_choice = true;
                break;
            }
        }

        if (is_valid_choice)
        {
            break;
        }
        printf("Oops! That's not a valid move. Please try again next time.\n");
    }
}

char *get_computer_choice(char *valid_choices[], int size)
{
    return valid_choices[rand() % size];
}

char *determine_winner(char *user_choice, char *computer_choice)
{
    if (strcmp(user_choice, computer_choice) == 0)
    {
        return "Draw!";
    }
    else if (strcmp(user_choice, "rock") == 0 && strcmp(computer_choice, "scissors") == 0)
    {
        return "You win!";
    }
    else if (strcmp(user_choice, "scissors") == 0 && strcmp(computer_choice, "paper") == 0)
    {
        return "You win!";
    }
    else if (strcmp(user_choice, "paper") == 0 && strcmp(computer_choice, "rock") == 0)
    {
        return "You win!";
    }
    else
    {
        return "You lose!";
    }
}

char *get_emoji(char *choice, struct ChoiceEmoji emoji_map[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(choice, emoji_map[i].choice) == 0)
        {
            return (char *)emoji_map[i].emoji;
        }
    }
    return "";
}

int main()
{
    welcome_user();
    char *valid_choices[] = {"rock", "paper", "scissors"};
    char play_again[4] = "yes";
    int player_score = 0;
    int computer_score = 0;
    struct ChoiceEmoji EMOJI_MAP[] = {
        {"rock", "✊"},
        {"paper", "👋"},
        {"scissors", "✌️"}};

    while (strcmp(play_again, "yes") == 0)
    {
        char user_choice[20];
        get_user_input(user_choice, valid_choices, 3);

        printf("You chose: %s\n", get_emoji(user_choice, EMOJI_MAP, 3));

        srand(time(NULL));

        char computer_choice[20];
        strcpy(computer_choice, get_computer_choice(valid_choices, 3));

        printf("Computer chose: %s\n", get_emoji(computer_choice, EMOJI_MAP, 3));

        char result[50];
        strcpy(result, determine_winner(user_choice, computer_choice));

        printf("%s\n", result);

        if (strcmp(result, "You win!") == 0)
        {
            player_score++;
        }
        else if (strcmp(result, "You lose!") == 0)
        {
            computer_score++;
        }

        printf("Do you want to play again? (yes/no): ");
        scanf("%s", play_again);
    }

    printf("Thank you for playing!\n");
    printf("Your score: %d\n", player_score);
    printf("Computer score: %d\n", computer_score);

    return 0;
}