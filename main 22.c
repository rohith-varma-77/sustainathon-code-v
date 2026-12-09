#include <stdio.h>
int main()
{
    int n, i, backlog, count = 0;
    char roll[20];
    float minCGPA, cgpa;
    scanf("%d %f", &n,&minCGPA);
    for(i = 0; i < n; i++)
    {
        scanf("%s", roll);
        scanf("%f", &cgpa);
        scanf("%d", &backlog);

        if(cgpa < 0 || cgpa > 10 || backlog < 0)
        {
            printf("Invalid input");
            return 0;
        }

        if(cgpa >= minCGPA && backlog == 0)
        {
            printf("%s\n", roll);
            count++;
        }
    }

    if(count == 0)
        printf("None");
    else
        printf("Eligible Students: %d", count);

    return 0;
}
