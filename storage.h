#ifndef STORAGE_H
#define STORAGE_H

#include "ccircle.h"

#include <memory>
#include <vector>

class Storage
{
private:
    std::vector<std::unique_ptr<CCircle>> data;

public:
    Storage() = default;
    ~Storage() = default;

    Storage(const Storage &) = delete;
    Storage &operator=(const Storage &) = delete;

    void add(std::unique_ptr<CCircle> obj);
    void remove() noexcept;
    int count() const noexcept;
    CCircle *get(int index) const noexcept;

    void clearSelection() noexcept;
    void removeSelected() noexcept;
};

#endif // STORAGE_H
