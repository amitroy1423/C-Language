#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CANDIDATES 4
#define MAX_VOTERS 100

typedef struct
{
    int id;
    char name[50];
    int voteCount;
} Candidate;

int getVoterId();
int getCandidateChoice();
int castVote(int voterId, int candidateId, Candidate candidates[], int *votedIds, int numVotedIds);
void displayResults(Candidate candidates[], int totalVoters);

int main()
{
    printf("-------------------------------\nWELCOME TO IPL VOTING SYSTEM\n-------------------------------\n");
    printf("\n one person can only vote once \n\n");
    Candidate candidates[MAX_CANDIDATES];
    int totalVoters = 0;
    bool votingActive = true;
    int votedIds[MAX_VOTERS];
    int numVotedIds = 0;

    // entering candidates name
    candidates[0].id = 1;
    strcpy(candidates[0].name, "KKR");
    candidates[0].voteCount = 0;

    candidates[1].id = 2;
    strcpy(candidates[1].name, "CSK");
    candidates[1].voteCount = 0;

    candidates[2].id = 3;
    strcpy(candidates[2].name, "RCB");
    candidates[2].voteCount = 0;

    candidates[3].id = 4;
    strcpy(candidates[3].name, "GT");
    candidates[3].voteCount = 0;

    while (votingActive)
    {
        int voterId = getVoterId();

        if (voterId == -1)
        {
            // Invalid voter ID entered, stop the voting process
            printf("Voting process stopped.\n");
            break;
        }

        int result = castVote(voterId, -1, candidates, votedIds, numVotedIds);
        if (result == -1)
        {
            printf("You have already voted!\n");
        }
        else if (result == -2)
        {
            printf("Invalid candidate choice!\n");
        }
        else if (result == -3)
        {
            printf("Invalid voter ID!\n");
        }
        else
        {
            int candidateChoice = getCandidateChoice();
            result = castVote(voterId, candidateChoice, candidates, votedIds, numVotedIds);
            if (result == -1)
            {
                printf("You have already voted!\n");
            }
            else if (result == -2)
            {
                printf("Invalid candidate choice!\n");
            }
            else if (result == -3)
            {
                printf("Invalid voter ID!\n");
            }
            else
            {
                totalVoters++;
                printf("Vote successfully cast for candidate ID %d.\n", candidateChoice);
                votedIds[numVotedIds] = voterId;
                numVotedIds++;
            }
        }

        char continueVoting;
        printf("Do you want to continue voting? (Y/N): ");
        scanf(" %c", &continueVoting);

        if (continueVoting == 'N' || continueVoting == 'n')
        {
            votingActive = false;
        }

        printf("\n");
    }

    displayResults(candidates, totalVoters);

    return 0;
}

int getVoterId()
{
    int voterId;
    printf("Enter your voter ID (or -1 to stop voting): ");
    scanf("%d", &voterId);

    return voterId;
}

int getCandidateChoice()
{
    int candidateChoice;
    printf("Choose a candidate:\n");
    printf("1. KKR\n");
    printf("2. CSK\n");
    printf("3. RCB\n");
    printf("4. GT\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &candidateChoice);

    return candidateChoice;
}

int castVote(int voterId, int candidateId, Candidate candidates[], int *votedIds, int numVotedIds)
{
    // Check if voter ID is valid
    if (voterId <= 0)
    {
        return -3;
    }

    // Check if the voter has already voted
    for (int i = 0; i < numVotedIds; i++)
    {
        if (votedIds[i] == voterId)
        {
            return -1;
        }
    }

    // Find the candidate with the given ID
    Candidate *candidate = NULL;
    if (candidateId != -1)
    {
        for (int i = 0; i < MAX_CANDIDATES; i++)
        {
            if (candidates[i].id == candidateId)
            {
                candidate = &candidates[i];
                break;
            }
        }

        // Check if the candidate ID is valid
        if (candidate == NULL)
        {
            return -2;
        }

        // Increment the vote count for the chosen candidate
        candidate->voteCount++;
    }

    return 1;
}

void displayResults(Candidate candidates[], int totalVoters)
{
    printf("\nElection Results:\n");
    printf("Total Voters: %d\n", totalVoters);
    printf("----------------------------\n");

    for (int i = 0; i < MAX_CANDIDATES; i++)
    {
        printf("Candidate: %s\tVotes: %d\n", candidates[i].name, candidates[i].voteCount);
    }
}
