#include<stdio.h>
#include<stdlib.h>
#include<string.h>

// Function to input candidate names
void inputNames(int No_candidates,char names[][50]) {
    for (int i = 0; i < No_candidates; i++) {
        printf("Enter name %d: ", i + 1);
        scanf("%s", names[i]); 
    }
}

// Function to print cnadidate names
void display(int No_candidates,char names[][50]){

    printf("\n\n  Welcome To Election Protal  \n");

    printf("\n List of Your cnadidates: \n");
    for (int i = 0; i < No_candidates; i++) {
        printf("Name %d: %s\n", i + 1, names[i]);  // Print each name
    }
    
}

void conditions(int No_candidates,char names[][50]){
    printf("\n\n Some rules and conditions for election\n\n");
    printf("1. Only one vote one value.\n");
    printf("2. One person vote for one cndidate.\n");
    for(int i=0;i<No_candidates;i++){
        printf("%d. Press %d to vote for %s candidate.\n",i+3,i+1,names[i]);
    }
}

void voteAndCount(int No_candidates,char names[][50],int count[]){
    printf("\n Press any number to vote: ");
    int vote;
    scanf("%d",&vote);

     if(vote > No_candidates || vote < 1) {  // Validation before counting vote
        printf("Invalid vote! Please press a valid button.\n");
    } else {
        count[vote - 1] += 1;
    }
}

void winner(char names[][50],int count[],int No_candidate){
    int max = count[0];
    int maxIndex = 0; 

    for(int i = 1; i < No_candidate; i++) {
        if(max < count[i]) {
            max = count[i];
            maxIndex = i; // Store the index of the candidate with the highest votes
        }
    }

    printf("-----------Congrats, %s wins the election with %d votes!-----------\n\n", names[maxIndex], max);  

}

int main(){
    int No_Votes,No_candidates,i;
    printf("\n\n  Welcome To Election Protal  \n\nEnter the some details related to election\n");

    printf("Enter Total number of Voters: ");
    scanf("%d",&No_Votes);

    printf("Enter No of candidates: ");
    scanf("%d",&No_candidates);

    char names[No_candidates][50];  

    inputNames(No_candidates,names);  // Input the names
    system("cls");
    

    int count[No_candidates];
    for (int i = 0; i < No_candidates; i++)
    {
        count[i]=0;
    }
    
    for(int i=0;i<No_Votes;i++){
    
    display(No_candidates,names); // Display List of cndidates

    conditions(No_candidates,names); // Rules and conditions

    voteAndCount(No_candidates,names,count); // voting and counting of votes
    system("cls");
    }

    winner(names,count,No_candidates); // Declare winner

    return 0;
}