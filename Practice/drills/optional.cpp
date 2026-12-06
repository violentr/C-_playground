#include <iostream>
#include <map>
#include <optional>
#include <string>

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
    std::cout << error_message(code(i)) << '\n';

    std::map<std::string, int> m{{"one", 1}, {"two", 2}};

    if (auto result = find(m, "one"); result) {
        std::cout << "Result: " << *result << '\n';
    } else {
        std::cout << "Key not found\n";
    }
}
