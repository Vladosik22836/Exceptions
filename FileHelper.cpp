#include "FileHelper.h"
#include "FileError.h"
#include <fstream>

void FileHelper::save(const std::string& file, const std::string& text) {
    std::ofstream fout(file);

    if (!fout.is_open()) {
        throw OpenFail(file);
    }

    fout << text;

    if (!fout.good()) {
        throw WriteFail(file);
    }

    fout.close();
}