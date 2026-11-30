#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------
    int day = computer_time / 1440;
    int hour = computer_time % 1440 / 60;
    int minn = computer_time % 60;

    printf("It is %d days %d hours and %d minutes.\n", day, hour, minn);

  return 0;
}