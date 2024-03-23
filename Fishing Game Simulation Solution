#include <iostream>
#include <cstdlib>
#include <ctime>  

using namespace std;

class Die {
private:
    int sides;

public:
   
    Die(int numSides) {
        sides = numSides;
    }

  
    int roll() {
        return rand() % sides + 1;
    }
};

int main() {
    
    srand(time(0));


    Die die(6);


    int fishingPoints = 0;

    char choice;
    do {
        cout << "Do you want to continue fishing? (Y/N): ";
        cin >> choice;

        if (toupper(choice) == 'Y') {
            
            int result = die.roll();

           
            string item;
            int points;
            switch (result) {
                case 1:
                    item = "a huge fish";
                    points = 10;
                    break;
                case 2:
                    item = "an old shoe";
                    points = -5;
                    break;
                case 3:
                    item = "a little fish";
                    points = 5;
                    break;
               
                default:
                    item = "nothing";
                    points = 0;
            }

          
            fishingPoints += points;

            cout << "You caught " << item << ". Points gained: " << points << endl;
        }
    } while (toupper(choice) == 'Y');

  
    cout << "Total fishing points: " << fishingPoints << endl;
    if (fishingPoints >= 10) {
        cout << "Congratulations! You're a master angler!" << endl;
    } else if (fishingPoints >= 0) {
        cout << "Not bad! Keep on fishing!" << endl;
    } else {
        cout << "Better luck next time! Don't fish up too many old shoes!" << endl;
    }

    return 0;
}
