#ifndef LIST_H
#define LIST_H

template <typename T>
class list
{
public:
    list();
    ~list();
    void push_back(T value);
private:
};

#include "list.tpp"

#endif
