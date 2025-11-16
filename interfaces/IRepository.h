#pragma once
#include <vector>

template <typename T>
class IRepository {
public:
    virtual ~IRepository() = default;
    virtual void save(const T& entity) = 0;
    virtual std::vector<T> loadAll() = 0;
    virtual T findById(const std::string& id) = 0;
    virtual void update(const T& entity) = 0;
    virtual void remove(const std::string& id) = 0;
};