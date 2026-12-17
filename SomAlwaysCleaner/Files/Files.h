#ifndef FILES_H
#define FILES_H

#include <string>
#include <vector>
#include <filesystem>
#include <iostream>

class Files
{
public:
    Files() {}
    ~Files() {}

public:
    static std::vector<std::filesystem::path> getFilesInDirecotry(const std::string& path_directory);

private:

};

#endif /*!FILES_H*/