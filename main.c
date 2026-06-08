#include <stdio.h>
#include <stdlib.h>

int main()
{
    float m1;
    float m2;
    float m3;
    float average;
    float total;
    float highestMark;

    printf("Please Enter Student's Mathematics Mark(m1):  ");
    scanf ("%f", &m1);
    printf("Please Enter Student's Science Mark(m2):  ");
    scanf ("%f", &m2);
    printf("Please Enter Student's English Mark(m3):  ");
    scanf ("%f", &m3);

    total = m1+m2+m3;
    average = total / 3.0;

    printf("Total: %.0f\n",total);
    printf("Average: %.2f\n",average);



    if (average >= 80 && average <= 100) {
    printf("Grade: A\n");
  }  else if (average >= 70 && average <= 79) {
    printf("Grade: B\n");
  }  else if (average >= 60 && average <= 69) {
    printf("Grade: C\n");
  }  else if (average >= 50 && average <= 59) {
    printf("Grade: D\n");
  }  else if (average < 50) {
    printf("Grade: F\n");
  }


    if (m1 >= 40 && m2 >= 40 && m3 >= 40) {
    printf("Result: PASS\n");
  }  else if (m1 < 40 && m2 < 40 && m3 < 40) {
    printf("Result: FAIL\n");
  }

    highestMark = m1;
    if (m2 > highestMark) {
        highestMark = m2;
    }
    if (m3 > highestMark) {
        highestMark = m3;
    }

    printf("Highest Mark: %.0f\n",highestMark);



    return 0;
}
