#include <stdio.h>
struct player {
    int runs;
    char name[30];
    int matches;
    float average;
};
int main() {
  struct player p[50];
  int n,i;
  printf("Enter number of cricket players: ");
  scanf("%d",&n);
  for (i =0; i<n; i++) {
    printf("\nEnter Name, Runs, and Matches for player %d:\n", i + 1);
    scanf("%s %d %d",p[i].name,&p[i].runs, &p[i].matches);
    if (p[i].matches>0) {
    p[i].average =  (float)(p[i].runs / p[i].matches);
  } else {
    p[i].average = 0.0;
  }
  }  
  
  printf("---PLAYER DETAILS---\n");
  for (int i = 0; i < n; i++) {
printf("Name: %s\n",p[i].name);
printf("Runs: %d\n",p[i].runs);
printf("Matches: %d\n",p[i].matches);
printf("Average: %.2f\n",p[i].average);
  }
  
    return 0;
}