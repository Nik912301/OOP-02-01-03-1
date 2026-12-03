#include "storage.h"

#include <utility>

void Storage::add(std::unique_ptr<CCircle> obj)
{
    if (obj) {
        data.push_back(std::move(obj));
    }
}

void Storage::remove() noexcept
{
    data.clear();
}

int Storage::count() const noexcept
{
    return static_cast<int>(data.size());
}

CCircle *Storage::get(int index) const noexcept
{
    if (index < 0 || static_cast<std::size_t>(index) >= data.size()) {
        return nullptr;
    }
    return data[static_cast<std::size_t>(index)].get();
}

void Storage::clearSelection() noexcept
{
    for (const auto &circle : data) {
        circle->setsel(false);
    }
}

void Storage::removeSelected() noexcept
{
    for (auto it = data.begin(); it != data.end();) {
        if ((*it)->isSelected()) {
            it = data.erase(it);
        } else {
            ++it;
        }
    }
}
