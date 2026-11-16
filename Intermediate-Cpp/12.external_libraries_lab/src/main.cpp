#include <iostream>
#include <string>

#include <nlohmann/json.hpp>

int main(){

    std::cout << "Configuration Manager v1.0" << std::endl;

    std::string config_data = R"({
        "app_name": "MyApplication",
        "version": "1.2.3",
        "debug_mode": true,
        "max_connections": 100
    })";
    std::cout << "Raw configuration data:" << std::endl;
    std::cout << config_data << std::endl;


    return 0;
}