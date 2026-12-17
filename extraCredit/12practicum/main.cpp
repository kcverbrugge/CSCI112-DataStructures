#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

unsigned short deckSize = 52;

struct Card {
    int number;
    string suit;
};

void createDeck(Card array[]);
void selectRandomCard(Card array[], Card &value);
void enterToContinue();

int main (int argc, char* argv[]) {
    srand(time(0));
    int faceGuess;
    string suitGuess;
    Card deckOfCards[deckSize];
    unsigned short choice;
    Card randomlySelectedCard;
    createDeck(deckOfCards);

    do {
        cin.clear();
        random_shuffle(deckOfCards, deckOfCards+51);
        selectRandomCard(deckOfCards, randomlySelectedCard);

        cout << "Welcome to my card guessing game, how would you like to play? (Enter the corresponding number)" << endl;
        cout << "1: Guess the face value of the card" << endl;
        cout << "2: Guess the suit of the card" << endl;
        cout << "3: Guess both the face value and the suit of the card" << endl;
        cout << "4: Quit game" << endl << endl;

        cout << "Choice: ";
        cin >> choice;
        cin.ignore();
        while (choice != 4 && choice != 3 && choice != 2 && choice != 1 && !(cin >> choice)) {
            cout << "Choice not valid, please enter a number corresponding to the menu options: ";
            cin >> choice;
            cin.ignore();
        }
        
        switch (choice) {
            case 1:
                cout << "What is your guess? ";
                cin >> faceGuess;
                cin.ignore();
                cout << endl;
                if (faceGuess == randomlySelectedCard.number) {
                    cout << "YOU WIN!!!" << endl << endl;
                } else {
                    cout << "You lose, the face value of the card was " << randomlySelectedCard.number << endl << endl;
                }
                enterToContinue();
                break;
            case 2:
                cout << "What is your guess? ";
                cin >> suitGuess;
                cin.ignore();
                cout << endl;
                if (suitGuess == randomlySelectedCard.suit) {
                    cout << "YOU WIN!!!" << endl << endl;
                } else {
                    cout << "You lose, the suit of the card was " << randomlySelectedCard.suit << endl << endl;
                }
                enterToContinue();
                break;
            case 3:
                cout << "What is your guess? (Enter face value, followed by the suit name)";
                cin >> faceGuess >> suitGuess;
                cin.ignore();
                cout << endl;
                if (faceGuess == randomlySelectedCard.number && suitGuess == randomlySelectedCard.suit) {
                    cout << "YOU WIN!!!" << endl << endl;
                } else {
                    cout << "You lose, the face value of the card was " << randomlySelectedCard.number << " and the suit was " << randomlySelectedCard.suit << endl<< endl;
                }
                enterToContinue();
                break;
            case 4:
                cout << "Thank you for playing. Exiting program..." << endl;
                return 0;
        }
    } while (true);
    return 0;
}

void createDeck(Card array[]) {
    for (int i = 0; i < deckSize; i++) {
        if (i < deckSize * 1/4) {
            array[i].suit = "club";
            array[i].number = i+1;
        } else if (i < deckSize * 1/2) {
            array[i].suit = "spade";
            array[i].number = i%13+1; 
        } else if (i < deckSize * 3/4) {
            array[i].suit = "heart";
            array[i].number = i%13+1;
        } else if (i < deckSize) {
            array[i].suit = "diamond";
            array[i].number = i%13+1;
        }
    }
}

void selectRandomCard(Card array[], Card &value) {
    value = array[rand()%52];
}

void enterToContinue(){
    string temp;
    // cin.get();
    cout << "Press enter to continue...";
    cin.ignore();
}

