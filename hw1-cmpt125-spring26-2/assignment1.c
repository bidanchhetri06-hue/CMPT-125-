#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "assignment1.h"

// Q1
// Q1
int square_cube(int a, int b) {
   

  if (a > b) {
     return (a*a*a + b*b*b);

   } else {
    return (a*a + b*b*b);
   }
}



// Q2
void rotate3(int* a,int* b,int* c) {
  int temp; 
  temp = *a;
  *a=*b;
  *b=*c;
  *c= temp;
}


// Q3
int digits_to_zero(char* str) {
    int count = 0; //Variable keeps track of how many digits found and changed
    
    for (int i = 0; str [i]!= '\0'; i++){ // Loop goes through string one character at a time

      if (str[i]>='0'&& str[i]<='9'){ // cCecks if the current character is a digit
        count ++; //If character is digit, increase counter by 1
        str[i]= '0'; //Replace digit with character 0
      }
    }
    
  return count; // Return total number of digits found and changed
  
}


// Q4
int max_abs(const int* arr, int len) { 
  int maxVal = abs(arr[0]); // starting with  first number as the current maximum
  for (int i = 1; i < len; i++) { //go through all the other numbers in array
    if (abs(arr[i]) > maxVal) { // checks to see if current number is bigger than what is observed
    maxVal = abs(arr[i]); // if yes, it will remember the new number
}
}
 return maxVal;

}


// Q5

char* mult_number_by_digit(const char* num, int digit) {
    int len = strlen(num);
    char* result = malloc(len + 2);
    if (!result) return NULL;

    result[len + 1] = '\0';
    int carry = 0;

    for (int i = len - 1; i >= 0; i--) {
        int product = (num[i] - '0') * digit + carry;
        result[i + 1] = (product % 10) + '0';
        carry = product / 10;
    }

    result[0] = carry + '0';

    if (carry == 0) {
        memmove(result, result + 1, len + 1);
    }

    return result;
}



