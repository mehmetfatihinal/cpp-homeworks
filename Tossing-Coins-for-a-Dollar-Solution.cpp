#include <iostream>
#include <cstdlib> 
#include <ctime>   
using namespace std;

class Coin {
private:
    string sideUp;

public:
   
    Coin() {
        
        srand(time(0));

       
        int randNum = rand() % 2;
        if (randNum == 0)
            sideUp = "heads";
        else
            sideUp = "tails";
    }

   
    void toss() {
       
        int randNum = rand() % 2;
        if (randNum == 0)
            sideUp = "heads";
        else
            sideUp = "tails";
    }

   
    string getSideUp() const {
        return sideUp;
    }
};

int main() {
   
    Coin quarter, dime, nickel;

   
    double balance = 0.0;

   
    while (balance < 1.0) {
       
        quarter.toss();
        dime.toss();
        nickel.toss();

       
        if (quarter.getSideUp() == "heads")
            balance += 0.25;
        if (dime.getSideUp() == "heads")
            balance += 0.10;
        if (nickel.getSideUp() == "heads")
            balance += 0.05;

       
        cout << "Quarter: " << quarter.getSideUp() << " | Dime: " << dime.getSideUp() << " | Nickel: " << nickel.getSideUp() << endl;
        cout << "Current balance: $" << balance << endl << endl;
    }

    
    if (balance == 1.0) {
        cout << "Congratulations! You won the game!" << endl;
    } else {
        cout << "Sorry, you lost the game!" << endl;
    }

    return 0;
}
