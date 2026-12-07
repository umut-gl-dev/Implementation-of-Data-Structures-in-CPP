#include <iostream>
#include <ostream>
#include <stdexcept>

template <typename T>
vector<T>::vector()
{
    init();
}

template <typename T>
vector<T>::~vector()
{

}

template <typename T>
void vector<T>::init()
{
    m_data = nullptr;
    m_size = 0;
    m_capacity = 0;
    growth_factor = 10;
}

template <typename T>
T& vector<T>::at(uint64_t index)
{
    if (index >= m_size)
    {
        throw std::out_of_range("vector::at: index out of range");
    }
    return m_data[index];
}

template <typename T>
void vector<T>::push_back(T x)
{
    if (m_size >= m_capacity)
    {
        m_capacity += growth_factor;
        T* temp_data = m_data;
        m_data = new T[m_capacity];
        delete [] temp_data;
    }
    m_data[m_size] = x;
    m_size++;
}

template <typename T>
uint64_t vector<T>::size()
{
    return m_size;
}