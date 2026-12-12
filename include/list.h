#ifndef LIST_H
#define LIST_H

#include <cstdint>

template <typename Tp>
struct Node
{
    typedef Tp type;
    typedef Tp* pointer;

    Node();
    ~Node();

    pointer next;
    type value;
};

template <typename Tp>
class list
{
public:
    list();
    ~list();
    void push_back(Tp value);
private:
    uint64_t m_size;
};

#include "list.tpp"

#endif
