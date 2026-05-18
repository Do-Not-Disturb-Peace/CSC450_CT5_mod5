#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

const std::size_t MAX_INPUT = 10000;

int main() {
    std::string userInput;

    std::cout << "Enter text to append: ";
    std::getline(std::cin, userInput);

    if (userInput.size() > MAX_INPUT) {
        userInput.resize(MAX_INPUT);
        std::cerr << "Warning: input truncated to " << MAX_INPUT << " characters.\n";
    }

    std::ofstream appendFile("CSC450_CT5_mod5.txt", std::ios::app);
    if (!appendFile.is_open()) {
        std::cerr << "Error opening file for writing.\n";
        return 1;
    }
    appendFile << userInput << "\n";
    appendFile.close();

    std::ifstream inFile("CSC450_CT5_mod5.txt");
    if (!inFile.is_open()) {
        std::cerr << "Error opening file for reading.\n";
        return 1;
    }
    std::string fileData;
    std::string tempLine;
    while (std::getline(inFile, tempLine)) {
        fileData += tempLine + "\n";
    }
    inFile.close();

    std::reverse(fileData.begin(), fileData.end());

    std::ofstream outFile("CSC450-mod5-reverse.txt");
    if (!outFile.is_open()) {
        std::cerr << "Error opening reverse file.\n";
        return 1;
    }
    outFile << fileData;
    outFile.close();

    std::cout << "Done! File updated and reversed.\n";
    return 0;
}
