#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

char getComputerChoice(){
    int n = rand() % 3;
    if(n == 0) return 'r';
    if(n == 1) return 'p';
    return 's';
}

void displayChoice(char choice){
    if(choice == 'r') cout<<"Rock";
    else if(choice == 'p') cout<<"Paper";
    else cout<<"Scissors";
}

void findWinner(char user, char comp){
    if(user == comp){
        cout<<"Result: Tie"<<endl;
    }
    else if((user=='r' && comp=='s') ||
            (user=='s' && comp=='p') ||
            (user=='p' && comp=='r')){
        cout<<"Result: User wins"<<endl;
    }
    else{
        cout<<"Result: Computer wins"<<endl;
    }
}

int main(){
    srand(time(0));
    char user, choice='y';

    while(choice=='y' || choice=='Y'){
        cout<<"Enter r for Rock, p for Paper, s for Scissors: ";
        cin>>user;

        char comp = getComputerChoice();

        cout<<"User choice: ";
        displayChoice(user);
        cout<<endl;

        cout<<"Computer choice: ";
        displayChoice(comp);
        cout<<endl;

        findWinner(user, comp);

        cout<<"Play again? (y/n): ";
        cin>>choice;
    }

    return 0;
}
