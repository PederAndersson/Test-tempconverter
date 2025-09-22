#include <iostream>
#include <limits>
#include <cctype>
#include <iomanip>

constexpr double C_MIN = -50;
constexpr double C_MAX = 300;
constexpr double F_MIN = -58;
constexpr double F_MAX = 572;
constexpr double K_MIN = 223.15;
constexpr double K_MAX = 573.15;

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

double ReadNumberInRange(const std::string& prompt, double min, double max) {

    double input;
    while (true) {
        if (min > max ) {
            std::swap(min, max);
        }
        std::cout << prompt;
        std::cin >> input;
        if (!std::cin) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
            std::cout << "Only numbers please try again." << std::endl;
        }else if (input < min || input > max) {
            std::cout << " Please keep the value between " << min << " and " << max << "\n";
        }else {
            return input;
        }
    }
}

double CtoF(double C) { // funktion för Celsius till Fahrenheit
    return (C*9.0/5.0)+32.0;
}

double ConvertCtoF() {
    double tempC = ReadNumberInRange("Input C between -50 and 300: ", C_MAX, C_MIN);
    return CtoF(tempC);
}

double FtoC(double F) { //funktion för Fahrenheit till Celsius
    return (F - 32.0)*5.0/9.0;
}

double ConvertFtoC() {
    double tempF = ReadNumberInRange("Input a temperature in F between -58 and 572: ", F_MIN, F_MAX);
    return FtoC(tempF);
}

double CtoK(double C) { //konvertera Celsius till Kelvin
    return C+273.15;
}

double ConvertCtoK() {
    double tempC = ReadNumberInRange("Input a temperaure in C between -50 and 300: ", C_MIN,C_MAX);
    return CtoK(tempC);
}

double KtoC(double K) { //konvertera Kelvin till Celsius
    return K-273.15;
}

double ConvertKtoC() {
    double tempK = ReadNumberInRange("Input a temperature in K between 223.15 and 573.15: ", K_MIN, K_MAX);
    return KtoC(tempK);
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
            double Fahrenheit;
            Fahrenheit = ConvertCtoF();
            std::cout <<  Fahrenheit << " " << "  is the temperature in Fahrenheit\n";

        } else if (choice == 2) {
            double Celsius;
            Celsius = ConvertFtoC();
            std::cout <<  Celsius << " " << "  is the temperature in Celsius.\n";

        } else if (choice == 3) {
            double Kelvin;
            Kelvin = ConvertCtoK();
            std::cout << Kelvin << "  is the temperature in Kelvin\n";
        }else if (choice == 4) {
            double Celsius;
            Celsius = ConvertKtoC();
            std::cout << Celsius << "  is the temperature in Celsius\n";
        }else if (choice == 5) {
            return 0;
        }

    }while (YesNo() == true);

}