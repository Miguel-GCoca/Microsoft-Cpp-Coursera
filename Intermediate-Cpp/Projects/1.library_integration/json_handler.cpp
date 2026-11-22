#include <iostream>
#include <fstream>
#include <nlohmann/json.hpp>

int main() {
    // Create a JSON object
    nlohmann::json jsonObject;
    jsonObject["name"] = "John Doe";
    jsonObject["age"] = 30;
    jsonObject["is_student"] = false;

    // Serialize JSON object to a string
    std::string jsonString = jsonObject.dump();

    // Write JSON string to a file
    std::ofstream outFile("output.json");
    if (outFile.is_open()) {
        outFile << jsonString;
        outFile.close();
        std::cout << "JSON data written to output.json" << std::endl;
    } else {
        std::cerr << "Unable to open file for writing." << std::endl;
    }

    // Read JSON string from the file
    std::ifstream inFile("output.json");
    if (inFile.is_open()) {
        nlohmann::json readJsonObject;
        inFile >> readJsonObject;
        inFile.close();

        // Output the read JSON data
        std::cout << "Read JSON data: " << readJsonObject.dump(4) << std::endl;
    } else {
        std::cerr << "Unable to open file for reading." << std::endl;
    }

    return 0;
}