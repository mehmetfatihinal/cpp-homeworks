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
    Coin coin;

    cout << "Initially facing up: " << coin.getSideUp() << endl;

    int headsCount = 0, tailsCount = 0;

   
    for (int i = 0; i < 20; ++i) {
        coin.toss();
        cout << "Toss " << (i + 1) << ": " << coin.getSideUp() << endl;
        
       
        if (coin.getSideUp() == "heads")
            headsCount++;
        else
            tailsCount++;
    }

   
    cout << "Number of times heads is facing up: " << headsCount << endl;
    cout << "Number of times tails is facing up: " << tailsCount << endl;

    return 0;
}
