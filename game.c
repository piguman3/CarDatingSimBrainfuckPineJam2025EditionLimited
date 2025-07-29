#include "syslib.h"

// MAJOR NOTE: Because the JIT transpiler generates Lua code, conditions, for loops, etc. can't be too long or else the code won't run
// This means that many parts of the code had to be designed with this in mind. (Some if statements get split, for example)
// It's also why the entire code is flat, like this.

f(print, "Welcome to Vehicle Dating Simulator!\n(Pinejam 2025 Edition Limited)\n\nMade using C, compiled to Brainfuck.\n");
f(print, "All your inputs should be in lowercase (sorry)\n\n");
f(print, "Would you like to begin? (y/n)");

int input[1];
read(input, 1);

void clearTitle() {
    int width = getWidth();

    setCursorPos(0, 13);

    f(syssend, "PRNT");
    for (int x=0; , x<width, x=x+1;) {
        write_char(' ');
    }
    write_char(0);
}

void clearBox() {
    int height = getHeight();
    int width = getWidth();

    setCursorPos(0, 15);

    f(syssend, "PRNT");
    for (int y=15; , y<height, y=y+1;) {
        for (int x=0; , x<width, x=x+1;) {
            write_char(' ');
        }
        if (y!=height-1) {
            write_char('\n');
        }
    }
    write_char(0);
}

void title(int[] title) {
    clearTitle();
    setCursorPos(0, 13);
    print(title);
    setCursorPos(0, 14);
    f(print, "---------------------");
}

void textBox(int[] text) {
    clearBox();
    setCursorPos(0, 15);
    print(text);
}

/* Removed for... debugging reasons

for (int x=0; , x<254, x=x+1;) { // Terrible, but we are working with 8 bits, sadly
    f(print, "startinggame");
}

clearScreen();

setCursorPos(0, 0);

f(print, "vrroom vroom\n");
sleep(20);
f(print, "Hello?\n");
sleep(20);
f(print, "Who's there?\n");
sleep(20);
f(print, "Oh-\n");
sleep(20);

*/

clearScreen();

setCursorPos(0, 0);

// RENAULT 12 SECTION //

f(print, "          ___-------- ____\n");
f(print, "       /~_-~~~----~~~~      \\\n");
f(print, "      / _~     |             \\\n");
f(print, "   -~ <        |              \\[]\n");
f(print, " / __   ~--[ ] |    ______----'_\n");
f(print, "> /` \\  |-.  `\\~~~~~            _ ~ - _\n");
f(print, " ~| |\\ |      |  ~  _            ~ _   ~ ._\n");
f(print, "   _/|_ \\     |       ~     ___     ---[  ]\n");
f(print, "       `-__    |  _-___  [  ]       ____[  ].\n");
f(print, "           ~-_ / / -~_ \\ [  ]---   _______--/\n");
f(print, "              ~~/_<  \\ \\~~~~~~~~~~     ##--/\n");
f(print, "                  \\   ) |-----##---~~~~-~) )\n");
f(print, "                   ~-/_/");

f(title, "Renault 12");
f(textBox, "Who the hell are you? (Input your name)\n");

int name[20];
read(name, 20); // Name input

f(textBox, "You are... ");
print(name);
f(print, "? What a strange name\n");
read(input, 1);

f(textBox, "I am Renault 12. Nice to meet you\n");
read(input, 1);

f(textBox, "...\n");
read(input, 1);

f(textBox, "Wanna rob a bank? (yes/no)\n");

int bankOption[1];
read(bankOption, 1); // Bank input

// BANK ROBBERY SECTION //

bool bankRobbery = bankOption[0]=='y';
if (bankRobbery) { 
    clearScreen();

    setCursorPos(0, 0);

    f(print,"         _._._                       _._._\n");
    f(print,"        _|   |_                     _|   |_\n");
    f(print,"        | ... |_._._._._._._._._._._| ... |\n");
    f(print,"        | ||| |  o CAR BANK IDK  o  | ||| |\n");
    f(print,"        | ''' |  '''    '''    '''  | ''' |\n");
    f(print,"   ())  |[-|-]| [-|-]  [-|-]  [-|-] |[-|-]|  ())\n");
    f(print,"  (())) |     |---------------------|     | (()))\n");
    f(print," (())())| ''' |  '''    '''    '''  | ''' |(())())\n");
    f(print," (()))()|[-|-]|  :::   .-.-.   :::  |[-|-]|(()))()\n");
    f(print," ()))(()|     | |~|~|  |_|_|  |~|~| |     |()))(()\n");
    f(print,"    ||  |_____|_|_|_|__|_|_|__|_|_|_|_____|  ||\n");
    f(print," ~ ~^^ @@@@@@@@@@@@@@/=======\\@@@@@@@@@@@@@@ ^^~ ~\n");
    f(print,"      ^~^~                                ~^~^\n");
    read(input, 1);

} if (bankRobbery) { 
    f(title, "Renault 12");
    f(textBox, "Welp, here we are!\n");
    read(input, 1);

    f(textBox, "I have a friend working here, he'll take us to the vault.\n");
    read(input, 1);

    f(title, "2009 Toyota Corolla");
    f(textBox, "meow m- I mean, yo wsg\n");
    read(input, 1);

} if (bankRobbery) {
    f(title, "Renault 12");
    f(textBox, "I'll ignore that. Anyways, could you take me and my friend ");
    print(name);
    f(print, " to the vault, please?\n");
    read(input, 1);

    f(title, "2009 Toyota Corolla");
    f(textBox, "Sure, right over here\n");
    read(input, 1);
} 

// END OF BANK ROBBERY SECTION //

// NO BANK ROBBERY SECTION //
if (!bankRobbery) {
    f(textBox, "Aw really?\n");
    read(input, 1);

    f(textBox, "It's ok... I guess\n");
    read(input, 1);

    f(textBox, "Welp, bye\n");
    read(input, 1);

    clearScreen();

    f(textBox, "Renault 12 will remember that.\n");
    read(input, 1);
}

