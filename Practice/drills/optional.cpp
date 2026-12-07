#include <iostream>
#include <map>
#include <optional>
#include <string>
#include <strstream>

enum class Errors {
    NotFound,
    FileNotFound,
    NotRegularFile,
    CouldNotOpenFile
};

Errors code(int i) {
    switch (i) {
        case 1:  return Errors::CouldNotOpenFile;
        case 2:  return Errors::FileNotFound;
        case 3:  return Errors::NotRegularFile;
        default: return Errors::NotFound;
    }
}

std::string error_message(Errors error) {
    switch (error) {
        case Errors::NotFound:         return "Not found";
        case Errors::FileNotFound:     return "File not found";
        case Errors::NotRegularFile:   return "Not a regular file";
        case Errors::CouldNotOpenFile: return "Could not open file";
    }
    return "Unknown error";
}

std::optional<int> find(const std::map<std::string, int>& object,
                        const std::string& key) {
    auto iter = object.find(key);
    if (iter == object.end()) {
        return std::nullopt;
    }
    return iter->second;
}

int main() {
    int i = 20;
    std::ostrstream oss;
    std::string key = "one";

    oss << "Key " << "'" << key <<"'" << " was ";
    std::cout << "Error: " << error_message(code(i)) << '\n';

    std::map<std::string, int> m{{"one", 1}, {"two", 2}};

    if (auto result = find(m, key); result) {
        std::cout << oss.str() << "found " << " " << *result << std::endl;
    } else {
        std::cout << oss.str() << "NOT found" << std::endl;
    }
}
