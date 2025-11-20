#include <stdio.h>

#define MAX_CHAR 10

int strcmp_propia(char [], char []);

int strcmp_propia(char s1[], char s2[]) {
    int i = 0, ret = 0;

    while (s1[i] == s2[i] && s1[i] != '\0' && s2[i] != '\0') { // Se puede sacar el '\0' ya que este cuando se evalúa, se hace en 0. 0 = false
        i++;
    }

    if (s1[i] < s2[i]) ret = 1;
    else if (s1[i] > s2[i]) ret -1;
    
    return ret;
}