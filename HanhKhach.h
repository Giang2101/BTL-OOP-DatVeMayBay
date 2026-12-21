#pragma once
#include <string>

class HanhKhach {
private:
    std::string ten_, sdt_;

public:
    HanhKhach() : ten_(""), sdt_("") {}
    HanhKhach(const std::string& ten, const std::string& sdt) : ten_(ten), sdt_(sdt) {}
    const std::string& ten() const { return ten_; }
    const std::string& sdt() const { return sdt_; }
};
