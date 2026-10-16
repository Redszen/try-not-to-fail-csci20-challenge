#include <iostream>
#include <cstdlib> //to be able to randomize stuff
#include <ctime> //this ones pretty obvious, i need time
#include <string> //to label variables with words
using std::cout; 
using std::cin;
using std::endl;
using std::string;
using std::srand;
using namespace std;
int main() {
    srand(time(0));
// im gonna label these by numbers watch this
//                           0             1             2             3           4            5             6                  7               8               9                 10           11
    string rooms[12] = {"Show Stage", "Backstage", "Dining Area", "Restrooms", "Kitchen", "West hall", "Supply Closet", "West Hall Corner", "East Hall", "East Hall Corner", "Left Door", "Right Door" };

    //okay now i gotta give animatronics their possible rooms
    //bonnie and chica wil have two possible rooms they can move to from each room

int bonnieA[12] = {1, 2, 5, 0, 0, 6, 7, 10, 0, 0, 0, 0,}; // all 0 numbers are rooms which he will never visit
int bonnieB[12] = {2, 5, 1, 0, 0, 7, 5, 6, 0, 0, 0, 0,}; //If i put 10 more often, bonnie has higher chances of visiting the left door and killing the player.
//time to do the same with chica
int chicaA[12] = {2, 0, 3, 4, 8, 0, 0, 0, 9, 11, 0, 0,};
int chicaB[12] = {2, 0, 4, 8, 3, 0, 0, 0, 3, 8, 0, 0,};
//now lets define where each animatronic will start
int bonnie = 0; //note room 0 is the show stage as defined in string rooms
int chica = 0;
int foxy = 0; //foxy is different, 0 is closed curtains, 1 is peeking, 2 is more peeking, 3 is opened and running
//to make this as cool as possible, lets give these animatronics an ai which has a set difficulty, or a set level of how aggresive they are
//the difficulty will range from 0-20 just like in the real game. 
int bonnieAI = 15;
int chicaAI = 15; 
int foxyAI = 5; 
//alright now lets implement some battery into the game and have it run out at some point too
int power = 100;
// lets give the player an option on closing the doors or not. 
bool leftDoor = false; 
bool rightDoor = false;
char choice;
//lets focus on time now
//note the game takes place over the course of 6 hours
//note all of these prompts MUST take place inside the for statement
for (int hour = 0; hour < 6; hour++) {
    int shownHour = hour; 
    if (hour == 0) {
        shownHour = 12;
    }
    cout << endl;
    cout << "==== " << shownHour << "AM ====" << endl;
    //now lets change phases of the animatronics, or in simpler terms, make them get more aggresive over time. 
    if (hour ==2) {
        bonnieAI = bonnieAI + 4;
        cout << "Bonnie yearns for the security guard..." << endl;
    }

    if (hour == 3) {
        chicaAI = chicaAI + 4;
        foxyAI = foxyAI + 4;
        cout << "foxy and chica grow hungrier..." << endl;
    }
    if (hour == 4) {
        bonnieAI = bonnieAI + 4;
        chicaAI = chicaAI + 4;
        foxyAI = foxyAI + 4;
        cout << "careful... everyone's thirst for blood grew." << endl;

    }
     if (bonnieAI > 20) { bonnieAI = 20; } // this ensures their level never goes over 20.
    if (chicaAI > 20) { chicaAI = 20; }
    if (foxyAI > 20) { foxyAI = 20; }

    //lets give our player a certain amount of turns per hour.
    //lets also define what happens per one turn.
    for (int tick = 0; tick < 6; tick++) {
        cout << endl;
        cout << "check camera? will cost you 1 power. y/n?: ";
        cin >> choice;
        if (choice == 'y') {
            power = power - 1;
            cout << "  bonnie:  " << rooms[bonnie] << endl;
            cout << "  chica:  " << rooms[chica] << endl;
            cout << "  foxy (curtain):  " << foxy << endl;
        }
        //door decisions
        cout << "close left door? y/n: ";
        cin >> choice;
        leftDoor = (choice == 'y');

        cout << "close right door? y/n: ";
        cin >> choice;
        rightDoor = (choice == 'y');

        //now lets focus on power draining things like doors andwhatnot. 
        power = power - 1; //this gives power a constant drain no matter what just like the game
        if (leftDoor) { power = power - 3; }
        if (rightDoor) { power = power - 3; }
        if (power <= 0) {
            cout << endl;
            cout << "you hear the power shut off. Its pitch black. You suck at saving power. Freddy's eyes glow menacingly, and then he eats ur face off. You lose." << endl;
            return 0;

        }
        if (bonnie == 10) {
            if (leftDoor) {
                cout << "bonnie sees the closed door and becomes sad because he wanted to be friends with you. He wishes you let him in" << endl;
                bonnie = 5;
            } else {
                cout << "bonnie walks inside and tries to be friends with you. But he fails and ends up eating ur face off. You die." << endl;
                return 0;
            }
        } else if (rand() % 20 < bonnieAI) {
            if (rand() % 2 == 0) {
                bonnie = bonnieA[bonnie];
            } else {
                bonnie = bonnieB[bonnie];
            }
        }
        if (chica == 11) {
            if (rightDoor) {
                cout << "chica sees you block the door and becomes sad because she wanted to just share pizza with you. You feel terrible." << endl;
                chica = 8; 
            } else {
                cout << "chica walks in with pizza ready to share, but she gets distracted and eats your face off instead. You die." << endl;
                return 0;
            }
        } else if (rand() % 20 < chicaAI) {
            chica = chicaA[chica];
        } else {
            chica = chicaB[chica];
        }

       
        if (foxy == 3) {
            if (leftDoor) {
                cout << "foxy runs at the left side door at mach 10 speed, leaving his entire body imprint on the door cartoon style. It hurt his face so he walked away crying." << endl;
                foxy = 1;
                power = power - 8; //I discovered power drains faster when foxy hits the door. 
            } else {
                cout << "foxy jumps onto you at mach 10 speeds and rips your face off. You died." << endl;
                return 0;
            }
        } else if (rand() % 20 < foxyAI) {
            foxy = foxy + 1;
            if (foxy == 3) {
                cout << "You hear foxy's fast footsteps on your left." << endl;
            }
        }
        if (bonnie == 10) {
            cout << " you feel like youre being watched from the left.." << endl;
        }
        if (chica == 11) {
            cout << " you begin to sweat from fear..your gut is telling you to look to your right." << endl;
        }
        cout << " Power left: " << power << "%" << endl;
    } // end of tick loop
} // end of hour loop
cout << endl;
cout << "The sun rises on your face once more. its 6 am." << endl;
cout << "Wow your face is still intact. Not ripped off yet. Nice. You win. For now.." << endl;
return 0;
}