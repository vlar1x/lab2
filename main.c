
#include <stdio.h>
#include <math.h>


void print_result(const char *name, double value)
{
    char buffer[100];

    if (fabs(value) < 0.00005)
        value = 0.0;

    snprintf(buffer, sizeof(buffer), "%.4f", value);

    int len = 0;
    while (buffer[len] != '\0')
        len++;

    while (len > 0 && buffer[len - 1] == '0' &&
           len - 3 >= 0)
    {
        int decimal_pos = 0;
        for (int i = 0; i < len; i++)
        {
            if (buffer[i] == '.')
                decimal_pos = i;
        }

        if (len - decimal_pos <= 3)
            break;

        buffer[--len] = '\0';
    }

    printf("%s = %s\n", name, buffer);
}

int main()
{
    double x = 0.0;
    double y = 0.0;

    double result1 = 0.0;
    double result2 = 0.0;
    double result3 = 0.0;
    double result4 = 0.0;
    double result5 = 0.0;

    printf("Enter x: ");
    if (scanf("%lf", &x) != 1 || !isfinite(x))
    {
        printf("Invalid input for x!\n");
        return 1;
    }

    printf("Enter y: ");
    if (scanf("%lf", &y) != 1 || !isfinite(y))
    {
        printf("Invalid input for y!\n");
        return 1;
    }

    printf("\n--- Laboratory work 2 ---\n");

    //  Variant 51
    if (2 * x - 4 > 0 && x * x - 1 != 0)
    {
        result1 = log(2 * x - 4) / log(3) / (x * x - 1);
        print_result("Task 1", result1);
    }
    else
    {
        printf("Task 1: ODZ violation!\n");
    }

    //  Variant 58
    if (x * x - 4 * x + 3 > 0)
    {
        result2 = (x - 1) / sqrt(x * x - 4 * x + 3);
        print_result("Task 2", result2);
    }
    else
    {
        printf("Task 2: ODZ violation!\n");
    }

    // Variant 17
    double log_argument = y - sqrt(fabs(x));
    double denominator3 = x + x * x / 4.0;

    if (log_argument > 0 && denominator3 != 0)
    {
        result3 = fabs(log(log_argument) *
                       ((x - y) / denominator3));

        print_result("Task 3", result3);
    }
    else
    {
        printf("Task 3: ODZ violation!\n");
    }

    // Variant 54
    double log_argument4 = x * x - 9;

    if (log_argument4 > 0 && log_argument4 != 1)
    {
        result4 = 1.0 / (log(log_argument4) / log(5));
        print_result("Task 4", result4);
    }
    else
    {
        printf("Task 4: ODZ violation!\n");
    }

    // Variant 55
    double denominator5 = x * x + 4 * x - 5;

    if (2 * x - 5 >= 0 && denominator5 != 0)
    {
        result5 = sqrt(2 * x - 5) / denominator5;
        print_result("Task 5", result5);
    }
    else
    {
        printf("Task 5: ODZ violation!\n");
    }

    return 0;
}
