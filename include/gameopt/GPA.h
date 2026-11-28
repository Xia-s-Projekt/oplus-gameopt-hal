/*
 * GPA - reconstructed class declaration.
 *
 * Signatures are recovered from the mangled symbols of
 * vendor.oplus.hardware.gameopt-service
 * (sha256 80f0d63ec1113cdf1dbbac98f9bc49332ec2d347c475ee4f895ffd77269eb0da).
 * Method bodies live in the matching .cpp; the raw decompilation is
 * under docs/pseudocode/.
 */

#pragma once

#include <cstdint>
#include <functional>
#include <list>
#include <map>
#include <memory>
#include <set>
#include <string>
#include <utility>
#include <vector>

#include "gameopt/Types.h"

namespace gopt {

class GPA {
public:
    void getFileList(const char*, std::vector<std::string, std::allocator<std::string > >&);
    uint64_t getJsonValue(Json::Value const&, std::string const&, int32_t);
    void getPidByName(const char*, int32_t, bool);
    void getSystemFile(std::string const&);
    uint64_t getTaskList(int32_t, std::set<int32_t, std::less<int32_t>, std::allocator<int32_t> >&);
    void getTaskNameByTid(int32_t, int32_t);
    void getValue(std::map<std::string, std::string, std::less<std::string >, std::allocator<std::pair<std::string const, std::string > > >, std::string, std::string);
    bool isFileExist(const char*);
    bool isNumeric(std::string const&);
    bool jsonString2Map(std::string, std::map<std::string, std::string, std::less<std::string >, std::allocator<std::pair<std::string const, std::string > > >&);
    void jsonToString(Json::Value&);
    void listSort(std::list<int32_t, std::allocator<int32_t> >&, int32_t, int32_t);
    void listSort(std::list<uint64_t, std::allocator<uint64_t> >&, uint64_t, uint64_t);
    void parseArray(std::string const&, std::vector<int32_t, std::allocator<int32_t> >&, std::string const&);
    void parseFeature(std::string const&, std::map<std::string, std::string, std::less<std::string >, std::allocator<std::pair<std::string const, std::string > > >&);
    void splitString(std::string const&, std::vector<std::string, std::allocator<std::string > >&, std::string const&);
    uint32_t stringToJson(std::string const&, Json::Value&);
    char*stringTrim(std::string&);
    uint64_t timeDiffMicroSeconds(timespec&, timespec&);
    int32_t toDecimal(std::string);
    void toHex(uint32_t);
    void transferToBinary(int32_t);
    uint64_t writeSystemFile(std::string const&, std::string const&);
};

}  // namespace gopt
