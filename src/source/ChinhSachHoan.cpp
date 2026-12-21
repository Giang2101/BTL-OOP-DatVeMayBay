#include "../include/ChinhSachHoan.h"

std::unique_ptr<ChinhSachHoan> chonChinhSach(int soGio) {
    if (soGio >= 7 * 24) return std::unique_ptr<ChinhSachHoan>(new HoanToanBo());
    if (soGio >= 48) return std::unique_ptr<ChinhSachHoan>(new HoanMotPhan());
    return std::unique_ptr<ChinhSachHoan>(new KhongHoan());
}
