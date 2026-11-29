#include<iostream>
#include<string>
using namespace std;
              // Functions
void showCandidates(string candidate[], string party[], string symbol[], int votes[], int totalCandidates);
void castVote(string voterID[], bool voted[], int totalVoters,
              string candidate[], int votes[], int totalCandidates);
void searchVoter(string voterID[], string voterName[], int age[],
                 int totalVoters);
void showResults(string candidate[], string party[], int votes[],
                 int totalCandidates);
void sortResults(string candidate[], string party[], int votes[],
                 int totalCandidates);
void showWinner(string candidate[], string party[], int votes[],
                int totalCandidates);
int main()
{
             // Candidate Data
    string candidate[3] = {"Imran Ahmad Khan Niazi", "Nawaz Sharif", "Asif Zardari"};
    string party[3] = {"PTI", "PMLN", "PPP"};
    string symbol[3] = {"BAT", "LION", "ERROW"};
    int votes[3] = {0,0,0};
            // Voter Data
    string voterName[100];
    string voterID[100];
    string gender[100];
    int age[100];
    bool voted[100];
    int totalVoters = 0;
    int totalCandidates = 3;
    int choice;
    do
    {
        cout << "=====================================";
        cout << "      DIGITAL VOTING SYSTEM";
        cout << "====================================="<<endl;
        
        cout << "1. Register Voter"<<endl;
        cout << "2. Show Candidates"<<endl;
        cout << "3. Cast Vote"<<endl;
        cout << "4. Search Voter"<<endl;
        cout << "5. Display Results"<<endl;
        cout << "6. Show Winner"<<endl;
        cout << "7. Sort Results"<<endl;
        cout << "8. Exit"<<endl;
        cout << "Enter your choice: "<<endl;
        cin >> choice;
                   // Register Voter
        if(choice == 1)
        {
            cout << "Enter Voter Name: ";
            cin >> voterName[totalVoters];

            cout << "Enter Age: ";
            cin >> age[totalVoters];

            if(age[totalVoters] < 18)
            {
                cout << "Voter is not eligible for voting.\n";
            }
            else
            {
                cout << "Enter Gender: ";
                cin >> gender[totalVoters];
                
                cout << "Enter CNIC / Voter ID: ";
                cin >> voterID[totalVoters];

                voted[totalVoters] = false;

                totalVoters++;

                cout << "Voter Registered Successfully.";
            }
        }
                    // Show Candidates
        else if(choice == 2)
        {
            showCandidates(candidate, party, symbol, votes, totalCandidates);
        }
                     // Cast Vote
        else if(choice == 3)
        {
            castVote(voterID, voted, totalVoters,
                     candidate, votes, totalCandidates);
        }
                      // Search Voter
        else if(choice == 4)
        {
            searchVoter(voterID, voterName, age, totalVoters);
        }
                      // Display Results
        else if(choice == 5)
        {
            showResults(candidate, party, votes, totalCandidates);
        }
                     // Show Winner
        else if(choice == 6)
        {
            showWinner(candidate, party, votes, totalCandidates);
        }
                  // Sort Results
        else if(choice == 7)
        {
            sortResults(candidate, party, votes, totalCandidates);
        }
               // Exit
        else if(choice == 8)
        {
            cout << "Thank You For Using Digital Voting System.";
        }

        else
        {
            cout << "Invalid Choice.";
        }

    } while(choice != 8);

    return 0;
}
              // Function to Show Candidates
void showCandidates(string candidate[], string party[],
                    string symbol[], int votes[],
                    int totalCandidates)
{
    cout << "========== Candidates ==========";

    for(int i = 0; i < totalCandidates; i++)
    {
        cout << i + 1 << ". ";
        cout << "Candidate: " << candidate[i] << endl;
        cout << "Party: " << party[i] << endl;
        cout << "Symbol: " << symbol[i] << endl;
        cout << "Current Votes: " << votes[i] << endl;
        cout << "-----------------------------\n";
    }
}
               // Function to Cast Vote
void castVote(string voterID[], bool voted[],
              int totalVoters,
              string candidate[], int votes[],
              int totalCandidates)
{
    string id;
    int found = -1;

    cout << "Enter Your CNIC / Voter ID: "<<endl;
    cin >> id;
              // Searching Voter
    for(int i = 0; i < totalVoters; i++)
    {
        if(voterID[i] == id)
        {
            found = i;
            break;
        }
    }

    if(found == -1)
    {
        cout << "Voter Not Found.";
    }
    else if(voted[found] == true)
    {
        cout << "You Have Already Voted.";
    }
    else
    {
        cout << "Select Candidate:"<<endl;

        for(int i = 0; i < totalCandidates; i++)
        {
            cout << i + 1 << ". " << candidate[i] << endl;
        }

        int voteChoice;
        cout << "Enter Choice: ";
        cin >> voteChoice;

        if(voteChoice >= 1 && voteChoice <= totalCandidates)
        {
            votes[voteChoice - 1]++;
            voted[found] = true;

            cout << "Vote Cast Successfully.";
        }
        else
        {
            cout << "Invalid Candidate Choice.";
        }
    }
}
                // Function to Search Voter
void searchVoter(string voterID[], string voterName[],
                 int age[], int totalVoters)
{
    string id;
    int found = -1;

    cout << "Enter CNIC / Voter ID to Search: "<<endl;
    cin >> id;

    for(int i = 0; i < totalVoters; i++)
    {
        if(voterID[i] == id)
        {
            found = i;
            break;
        }
    }

    if(found == -1)
    {
        cout << "Record Not Found.";
    }
    else
    {
        cout << "Voter Found.";
        cout << "Name: " << voterName[found] << endl;
        cout << "Age: " << age[found] << endl;
        cout << "ID: " << voterID[found] << endl;
    }
}
                  // Function to Display Results
void showResults(string candidate[], string party[],
                 int votes[], int totalCandidates)
{
    cout << "========== Voting Results =========="<<endl;

    for(int i = 0; i < totalCandidates; i++)
    {
        cout << "Candidate: " << candidate[i] << endl;
        cout << "Party: " << party[i] << endl;
        cout << "Votes: " << votes[i] << endl;
        cout << "-----------------------------";
    }
}
                   // Function to Show Winner
void showWinner(string candidate[], string party[],
                int votes[], int totalCandidates)
{
    int max = votes[0];
    int winnerIndex = 0;
    
    for(int i = 1; i < totalCandidates; i++)
    {
        if(votes[i] > max)
        {
            max = votes[i];
            winnerIndex = i;
        }
    }
    cout << "========== Winner =========="<<endl;
    cout << "Winner Name: " << candidate[winnerIndex] << endl;
    cout << "Party Name: " << party[winnerIndex] << endl;
    cout << "Total Votes: " << votes[winnerIndex] << endl;
}
                // Function to Sort Results
void sortResults(string candidate[], string party[],
                 int votes[], int totalCandidates)
{
    for(int i = 0; i < totalCandidates - 1; i++)
    {
        for(int j = 0; j < totalCandidates - 1; j++)
        {
            if(votes[j] < votes[j + 1])
            {
                // Swap Votes
                int tempVotes = votes[j];
                votes[j] = votes[j + 1];
                votes[j + 1] = tempVotes;
                // Swap Candidate Names
                string tempCandidate = candidate[j];
                candidate[j] = candidate[j + 1];
                candidate[j + 1] = tempCandidate;
                // Swap Party Names
                string tempParty = party[j];
                party[j] = party[j + 1];
                party[j + 1] = tempParty;
            }
        }
    }
    cout << "Results Sorted Successfully.";
}
