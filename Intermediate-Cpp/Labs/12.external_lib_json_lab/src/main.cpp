#include <iostream>
#include <string>
#include <fstream>
#include <nlohmann/json.hpp>
using json = nlohmann::json;

void display_configuration(const json& config){
    std::cout << "===configurations===" << std::endl;
    std::cout << "App name: " << config["app_name"] << std::endl;
    std::cout << "version: " << config["version"] << std::endl;
    std::cout << "Debug Mode: " << config["debug_mode"] << std::endl;
    std::cout << "Max Connections: " << config["max_connections"] << std::endl;
    if (config.contains("database")){
        std::cout << "database host: " << config["database"]["host"] << std::endl;
        std::cout << "Database Port: " << config["database"]["port"] << std::endl;
    }
}

json load_config_from_file(const std::string& file_name){
    std::ifstream configFile(file_name);
    if (!configFile.is_open()) {
        throw std::runtime_error("Could not open config file: " + file_name);
    }
    json config;
    configFile >> config;
    return config;
}

int main(){

    std::cout << "Configuration Manager v1.0" << std::endl;

    std::string config_data = R"({
        "app_name": "MyApplication",
        "version": "1.2.3",
        "debug_mode": true,
        "max_connections": 100
        "database": {
            "host": "localhost",
            "port": 5432
        }
    })";

    std::cout << "Raw configuration data:" << std::endl;
    std::cout << config_data << std::endl;

    std::cout <<" Parsed config data:" << std::endl;
    try{
        json config = json::parse(config_data);
        display_configuration(config);
    }
    catch (const json::exception& e){
        std::cerr << "JSON parsing error: " << e.what() << std::endl;
        return 1;
    }


    return 0;
}