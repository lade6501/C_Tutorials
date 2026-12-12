int main()
{
    int i;
    int a[10];
    float sum = 0, avg;

    for(i = 0; i < 10; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &a[i]);

        sum = sum + a[i];
    }

    avg = sum / 10;

    printf("Average = %.2f\n", avg);

    return 0;
}