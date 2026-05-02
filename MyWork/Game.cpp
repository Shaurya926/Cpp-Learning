// WAP which creates a class Game with data members name, price and type. Create a parameterized constructor to initialize the data members and a member function display() to display the details of the game. Create an object of the class and call the display() function.
#include <iostream>
using namespace std;
class Game {
    private:
        string name;
        float price;
        string type;
    public:
        Game(string n, float p, string t) {
            name = n;
            price = p;
            type = t;
        }
        void display() {
            cout << "Name: " << name << endl;
            cout << "Price: " << price << endl;
            cout << "Type: " << type << endl;
        }
};
int main() {
    Game g("Chess", 19.99, "Board Game");
    g.display();
    return 0;
}
