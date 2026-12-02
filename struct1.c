#include <stdio.h>

struct movie
{
    char movie_name[30];
    int movie_budget;
    int movie_duration;
    float rating;
};

int main()
{
    struct movie M1, M2, M3;

    printf("Enter details of 3 movies in order of Name, Budget, Duration, Rating\n");

    printf("1st movie:\n");
    scanf("%s %d %d %f", M1.movie_name, &M1.movie_budget,
          &M1.movie_duration, &M1.rating);

    printf("2nd movie:\n");
    scanf("%s %d %d %f", M2.movie_name, &M2.movie_budget,
          &M2.movie_duration, &M2.rating);

    printf("3rd movie:\n");
    scanf("%s %d %d %f", M3.movie_name, &M3.movie_budget,
          &M3.movie_duration, &M3.rating);

    printf("\nThe 3 movie details in table format\n");

    printf("Movie Name\tBudget\tDuration\tRating\n");

    printf("%s\t\t%d\t%d\t\t%.1f\n", M1.movie_name,
           M1.movie_budget, M1.movie_duration, M1.rating);

    printf("%s\t\t%d\t%d\t\t%.1f\n", M2.movie_name,
           M2.movie_budget, M2.movie_duration, M2.rating);

    printf("%s\t\t%d\t%d\t\t%.1f\n", M3.movie_name,
           M3.movie_budget, M3.movie_duration, M3.rating);

    return 0;
}