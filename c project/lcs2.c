#include <stdio.h>
#include <string.h> 

int max(int x, int y)
{
  return (x > y ? x : y);
}
// Function to print the length of LCS
int lcs(char *str1, char *str2, int i, int j)
{
  if (str1[i] == 0 || str2[j] == 0)
    return 0;
  if (str1[i] == str2[j])
    return 1 + lcs(str1, str2, i + 1, j + 1);
  else
    return max(lcs(str1, str2, i, j + 1), lcs(str1, str2, i + 1, j));
}

// Function to print the LCS
void printLCS(char *str1, char *str2, int i, int j, char *lcsString, int index)
{
  if (str1[i] == 0 || str2[j] == 0)
  {
    lcsString[index] = '\0'; 
    printf("LCS: %s\n", lcsString);
    return;
  }

  if (str1[i] == str2[j])
  {
    lcsString[index] = str1[i]; 
    printLCS(str1, str2, i + 1, j + 1, lcsString, index + 1);
  }
  else
  {
    if (lcs(str1, str2, i, j + 1) > lcs(str1, str2, i + 1, j))
      printLCS(str1, str2, i, j + 1, lcsString, index);
    else
      printLCS(str1, str2, i + 1, j, lcsString, index);
  }
}

int main()
{
  char str1[1000], str2[1000];
  printf("Enter string 1:");
  scanf("%s", str1);
  printf("Enter string 2:");
  scanf("%s", str2);
  int i = 0, j = 0;

  // Function Call
  int length = lcs(str1, str2, i, j);
  printf("Length of LCS is %d\n", length);

  if (length > 0)
  {
    char lcsString[length + 1]; 
    printLCS(str1, str2, i, j, lcsString, 0);
  }

  return 0;
}