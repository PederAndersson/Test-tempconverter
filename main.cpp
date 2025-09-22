#include <iostream>
#include <limits>
#include <cctype>
#include <iomanip>

void Printmenu() { //skriver ut texten för menyn
    std::cout << "Welcome2 to our Temperature converter.\n";
    std::cout << "1. Celsius to Fahrenheit. \n";
    std::cout << "2. Fahrenheit to Celsius. \n";
    std::cout << "3. Celsius to Kelvin. \n";
    std::cout << "4. Kelvin to Celsius. \n";
    std::cout << "5. Quit. \n";
    std::cout << "What would you like to do? ";
}

int Menuchoice() { // funktion för att validera de olika valen i menyn
    int choice;

    while (true) {                    // loop tills vi får giltig input
        Printmenu();                  // anropa din meny-funktion
        std::cin >> choice;

        if (!std::cin) {
            // Ogiltig inmatning (ex: bokstäver)
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Try again, options between 1-5" << std::endl;
        }
        else if (choice < 1 || choice > 5) {
            // Fel intervall
            std::cout << "Invalid choice. Try again 1-5" << std::endl;
        }
        else {
            // Här vet vi att valet är giltigt
            return choice;
        }
    }
}

float CtoF(float C) { // funktion för Celsius till Fahrenheit
    return (C*9/5)+32;
}
float ConvertCtoF() { // funktion inmatning Celsius
    float tempC;
    while (true) {
        std::cout << "Input a temperature in Celsius between -50 and 300: ";
        std::cin >> tempC;
        if (!std::cin) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
            std::cout << "Only numbers, try again." << std::endl;
        } else if (tempC < -50 || tempC > 300) {
            std::cout << "Please keep the Temperature between -50 and 300." << std::endl;
        }else {
            return CtoF(tempC);
        }
    }
}


float FtoC(float F) { //funktion för Fahrenheit till Celsius
    return (F - 32)*5/9;
}

float ConvertFtoC() {
    float tempF;
    while (true) {
        std::cout << "Input a temperature in Fahrenheit between -58 and 572: "; // funktion inmatning Fahrenheit
        std::cin >> tempF;
        if (!std::cin) {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "Only numbers, Try again." << std::endl;
        } else if (tempF < -58 || tempF > 572) {
            std::cout << "Please keep the temperature between -58 and 572." << std::endl;
        } else {
            return FtoC(tempF);
        }

    }
}

float CtoK(float C) {
    return C+273.15;
}

float ConvertCtoK() {
    float tempC;
    while (true) {
        std::cout << "Input a temperature in Celsius between -50 and 300: ";
        std::cin >> tempC;
        if (!std::cin) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
            std::cout << "Only numbers, Please try again." << std::endl;
        }else if (tempC < -50 || tempC > 300) {
            std::cout << "Please keep the temperature between -50 and 300.\n";
        }else {
            return CtoK(tempC);
        }

    }
}

float KtoC(float K) {
    return K-273.15;
}

float ConvertKtoC() {
    float tempK;
    while (true) {
        std::cout << "Input a temperature in Kelvin between 223 and 573:";
        std::cin >> tempK;
        if (!std::cin) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
            std::cout << "Only numbers, please try again." << std::endl;
        }else if (tempK < 223 || tempK > 573) {
            std::cout << "Please keep the number between 223 and 573" << std::endl;
        }else {
            return KtoC(tempK);
        }
    }
}

bool YesNo(){ // funktion för om man vill köra om programmet
    char answer;

    while (true) {
        std::cout << "Would you like to go again? (y/n) ";
        std::cin >> answer;
        unsigned char ch = static_cast<unsigned char>(answer);
        char lowercase = std::tolower(ch);
        if (std::isdigit(ch)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
            std::cout << "Only letters, Y or N." << std::endl;
        }else if (lowercase == 'n') {
            return false;
        }else if (lowercase == 'y') {
            return true;
        }else {
            std::cout << "Try again only Y or N." << std::endl;
        }
    }
}

int main() {
    int choice;
    std::cout << std::fixed << std::setprecision(1);

    do {
        choice = Menuchoice();

        if (choice == 1) {
            float Fahrenheit;
            Fahrenheit = ConvertCtoF();
            std::cout <<  Fahrenheit << " " << " is the temperature in Fahrenheit\n";

        } else if (choice == 2) {
            float Celsius;
            Celsius = ConvertFtoC();
            std::cout <<  Celsius << " " << "is the temperature in Celsius.\n";

        } else if (choice == 3) {
            float Kelvin;
            Kelvin = ConvertCtoK();
            std::cout << Kelvin << "is the temperature in Kelvin\n";
        }else if (choice == 4) {
            float Celsius;
            Celsius = ConvertKtoC();
            std::cout << Celsius << "is the temperature in Celsius\n";
        }else if (choice == 5) {
            return 0;
        }

    }while (YesNo() == true);

}