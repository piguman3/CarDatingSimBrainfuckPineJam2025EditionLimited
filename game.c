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

void drawBank() {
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

bool won = false;

bool coop = false;

bool bankRobbery = bankOption[0]=='y';
if (bankRobbery) { 
    clearScreen();

    setCursorPos(0, 0);

    drawBank();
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
} if (bankRobbery) {
    // VAULT BREAK MINIGAME //
    bool running = true;
    int enemyHealth = 5;
    int yourHealth = 5;
    int negInput[1];
    while (running) {
        f(title, "VAULT BREAK MINIGAME");
        f(textBox, "Options: (1) Punch vault door (2) Heal hands\n");
        read(negInput, 1);

        if (negInput[0]=='1') {
            f(textBox, "Vault door lost 1 hp!\n");
            read(negInput, 1);

            enemyHealth = enemyHealth - 1;
        } 
        if (negInput[0]=='2') {
            f(textBox, "Hands healed. 3 HP gained!\n");
            read(input, 1);
            
            yourHealth = yourHealth + 3;
        }

        if (enemyHealth==0) {
            running = false;
            won = true;
        }

        f(textBox, "Vault door... insulted you?! 1 HP lost\n");
        read(input, 1);
        yourHealth = yourHealth - 1;

        if (yourHealth==0) {
            running = false;
            won = false;
        }
    }
} if (bankRobbery) {
    // WON BANK ROBBERY
    if (won) {
        f(textBox, "You won!\n");
        read(input, 1);
        
        f(title, "Renault 12");
        f(textBox, "Hell yeah!\n");
        read(input, 1);
    }
} if (bankRobbery) {
    if (won) {
        f(textBox, "Let's get the hell out of here\n");
        read(input, 1);

        clearScreen();
        f(title, "Renault 12");
        f(textBox, "Welp. That was a good first date wasn't it?\n");
        read(input, 1);
    }
} if (bankRobbery) {
    if (won) {
        f(textBox, "...\n");
        read(input, 1);

        f(textBox, "Wanna go to my place?\n");
        read(input, 1);

        f(title, "THE END");
        f(textBox, "Game finished! Ending 1/5\n");
        read(input, 1);
    }
} if (bankRobbery) {
    // LOST BANK ROBBERY
    if (!won) {
        f(textBox, "You lost!\n");

        f(title, "Renault 12");
        f(textBox, "Oh. Frick.\n");
        read(input, 1);

        f(textBox, "I'll try to do it myself... Crap. I can't do this\n");
        read(input, 1);
    }
} if (bankRobbery) {
    if (!won) {
        f(textBox, "Uh. Well, this is the end. Will you stay with me? (y/n)\n");
        read(input, 1);

        if (input[0]=='y') {
            coop = true;
        }
    }
} if (bankRobbery) {
    if (!won) {
        if (coop) {
            f(textBox, "Oh! Really?! Well than-\n");
            read(input, 1);

            f(title, "Chevrolet S-10");
            f(textBox, "Put your hands up. You are going under arrest\n");
            read(input, 1);
        }
    }
    if (!won) {
        if (coop) {
            f(title, "Renault 12");
            f(textBox, "Oh...\n");
            read(input, 1);

            clearScreen();
            f(title, "THE END");
            f(textBox, "Game finished! Ending 2/5\n");
            read(input, 1);
        }
    }
} if (bankRobbery) {
    if (!won) {
        if (!coop) {
            f(textBox, "Wait- really? You'll just hand me in like that?\n");
            read(input, 1);

            f(textBox, "Welp. I guess I can't be surprised.\n");
            read(input, 1);
        }
    }
} if (bankRobbery) {
    if (!won) {
        if (!coop) {
            f(title, "2009 Toyota Corolla");
            f(textBox, "You did a good job buddy :3\n");
            read(input, 1);
        }
    }
} if (bankRobbery) {
    if (!won) {
        if (!coop) {
            f(textBox, "...say, do you wanna go out sometime?\n");
            read(input, 1);

            clearScreen();
            f(title, "THE END");
            f(textBox, "Game finished! Ending 3/5\n");
            read(input, 1);
        }
    }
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
} if (!bankRobbery) {
    clearScreen();
    setCursorPos(0, 0);

    f(print, "            __-------- ____\n");
    f(print, "           /_-~~~----~~~~   \\\n");
    f(print, "     ____ /_~   |            \\\n");
    f(print, "  |-~ _  /     |              \\[]\n");
    f(print, " | __   ~--[ ] |     ______----'_\n");
    f(print, "> /` \\  |-.  `\\  ~~~~~            _ ~ - _\n");
    f(print, " ~| |\\ |      |  ~  _            ~ _   ~ ._\n");
    f(print, "   _/|_ \\     |       ~     ___     ---[  ]\n");
    f(print, "       `-__    |  _-___  [  ]----   ----[  ].\n");
    f(print, "           ~-_ / / -~_ \\ [  ]--- [  ]_____--/\n");
    f(print, "              ~~/_<  \\ \\~~~~~~~~~~     ##--/\n");
    f(print, "                  \\   ) |-----##---~~~~-~) )\n");
    f(print, "                   ~-/_/");
} if (!bankRobbery) {
    f(title, "Chevrolet S-10");
    f(textBox, "Uh, Hello there!\n");
    read(input, 1);

    f(textBox, "Nice to meet you!\n");
    read(input, 1);

    f(textBox, "I'm a police car! Great job. Great mechanic coverage, honestly\n");
    read(input, 1);

    f(textBox, "Wait- Oh. Oh no.\n");
    read(input, 1);
} if (!bankRobbery) {
    f(textBox, "I've just been notified of a Renault 12 performing a bank robbery.\n");
    read(input, 1);

    f(textBox, "Is it ok if we stop that bank robbery in our first date, ");
    print(name);
    f(print, "?");
    read(input, 1);

    f(textBox, "That was a rhetorical, of course.\n");
    read(input, 1);
} if (!bankRobbery) {
    setCursorPos(0, 0);

    drawBank();

    f(textBox, "Here we are!\n");
    read(input, 1);
} if (!bankRobbery) {
    f(textBox, "Hey, get out of there!\n");
    read(input, 1);

    f(title, "Renault 12");
    f(textBox, "Nah\n");
    read(input, 1);

} if (!bankRobbery) {
    f(title, "Chevrolet S-10");
    f(textBox, "...well crap now what do we do?\n");
    read(input, 1);

    f(textBox, "Hey, ");
    print(name);
    f(print, " try to negotiate with the Renault 12!");
    read(input, 1);
} if (!bankRobbery) {
    // NEGOTIATION MINIGAME //
    bool running = true;
    int enemyHealth = 5;
    int yourHealth = 5;
    int negInput[1];
    while (running) {
        f(title, "NEGOTIATION");
        f(textBox, "Options: (1) Make a \"your mom\" joke (2) Get therapy\n");
        read(negInput, 1);

        if (negInput[0]=='1') {
            f(textBox, "Renault 12 lost 1 HP!\n");
            read(negInput, 1);

            enemyHealth = enemyHealth - 1;
        } 
        if (negInput[0]=='2') {
            f(textBox, "Therapy obtained. 3 HP gained!\n");
            read(input, 1);
            
            yourHealth = yourHealth + 3;
        }

        if (enemyHealth==0) {
            running = false;
            won = true;
        }

        f(textBox, "Renault 12 insulted you! 1 HP lost\n");
        read(input, 1);
        yourHealth = yourHealth - 1;

        if (yourHealth==0) {
            running = false;
            won = false;
        }
    }
} if (!bankRobbery) {
    // WON NEGOTIATION
    if (won) {
        f(textBox, "You won!\n");

        f(title, "Chevrolet S-10");
        f(textBox, "Heyyy we did it! We got them!\n");
        read(input, 1);

        f(textBox, "You got skills friend!\n");
        read(input, 1);
    }
} if (!bankRobbery) {
    // WON NEGOTIATION
    if (won) {
        f(textBox, "What a first date. Say, do you wanna do that again sometime?\n");
        read(input, 1);

        clearScreen();
        f(title, "THE END");
        f(textBox, "Game finished! Ending 4/5\n");
        read(input, 1);
    }

} if (!bankRobbery) {
    // LOST NEGOTIATION
    if (!won) {
        f(textBox, "You lost!\n");

        f(title, "Chevrolet S-10");
        f(textBox, "Oh god! Oh no! You've been shot!\n");
        read(input, 1);

        f(textBox, "How could I be so stupid!? Why did I bring you here!?\n");
        read(input, 1);
    }
} if (!bankRobbery) {
    if (!won) {

        f(textBox, "PLEASE! Stay- Stay with me! st.. stay... w...\n");
        read(input, 1);

        clearScreen();
        f(title, "THE END");
        f(textBox, "Game finished! Ending 5/5\n");
        read(input, 1);
    }
}

