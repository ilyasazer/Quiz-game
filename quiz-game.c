#include <stdio.h>

char ft_upcase(char str)
{
    if (str >= 'a' && str <= 'z')
        {
            str = str -  32;
        }
    return str;
}

int main() {
    char questions[][100] = {"What is the largest planet: ",
                            "What is the hottest planet: ",
                            "What planet has the most moons",
                            "is the Earth flat"
                            };
    
    
    char options[][100]  = {"A. Jupiter\nB. Saturn\nC. Uranus\nD. Neptune",
                            "A. Mercery\nB. Venus\nC. Earth\nD. Mars",
                            "A. Earth\nB. Mars\nC. Jupiter\nD. Saturn",
                            "A. Yes\nB. No\nC. Maybe\nD. Sometimes"
    };
    
    char AnswerKey[] = {'A','B','D','B'};
    int questionsCount = sizeof(questions) / sizeof(questions[0]);
    char guess = '\0'; 
    int score = 0;
    
    printf("*** Quiz Game ***\n");
    for (int i = 0;i < questionsCount; i++)
    {
        printf("\n%s\n",questions[i]);
        printf("\n%s\n",options[i]);
        printf("\nEnter your choice: ");
        scanf(" %c",&guess);
        guess = ft_upcase(guess);
        if (guess == AnswerKey[i])
                {
                    printf("correct!\n");
                    score++;
                }
        else
        {
            printf("inCorrect!\n");
          
        }            
    }
    printf("\nYour score is: %d/%d\n",score,questionsCount);
    return 0;
}
