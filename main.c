#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	

	int candidates;
	printf("Please enter the number of candidates : ");
	scanf("%d",&candidates);
	printf("\n");
	int votes[candidates];
	for(int i=0;i<candidates;i++){
		votes[i]= 0;}
	
	
	int voters;
	printf("please enter the number of voters : ");
	scanf("%d",&voters);
	printf("\n");
	
	
	for(int i=1;i<=voters;i++){
    int vote;
	printf("voter %d, please enter your vote (1-%d)  : ",i,candidates);
	scanf("%d",&vote);
	if(vote >=1 && vote<=candidates){
		votes[vote-1]++;
		}else{
			printf("invalid vote! please try again. \n");
			i--;}}
			printf("\n");
			
    for(int i=0;i<candidates;i++){
    	printf("condidate %d received %d votes \n",i+1,votes[i]);}
    	
    	int max_votes = votes[0];
    	int winner = 1;
    	for(int i=1;i<candidates;i++){
    		if(votes[i]>max_votes)
    		max_votes = votes[i];
    		winner = i+1;}
    		printf("\n \n");
		printf("winner is condidate %d with %d votes \n",winner,max_votes);
	return 0;
}