#include <iostream>
#include <ostream>
#include <stdexcept>
#include <vector>

template <typename T>
vector<T>::vector()
{
    init();
}

template <typename T>
vector<T>::~vector()
{
    delete [] m_data;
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
void vector<T>::ensure_capacity(){
    if (m_size >= m_capacity)
    {
        m_capacity += growth_factor;
        T* temp_data = m_data;
        m_data = new T[m_capacity];
        for (uint64_t i = 0; i < m_size; i++)
        {
            m_data[i] = temp_data[i];
        }
        delete [] temp_data;
    }
}

template <typename T>
void vector<T>::push_back(T x)
{
    ensure_capacity();
    m_data[m_size] = x;
    m_size++;
}

template <typename T>
uint64_t vector<T>::size()
{
    return m_size;
}

template <typename T>
bool vector<T>::empty()
{
    return m_size == 0;
}

template <typename T>
void vector<T>::insert(uint64_t position, T value)
{
    // INDEKS KONTROLÜ YAP
    // KAPASİTEYİ DOĞRULA
    // KAYDIRMA YAP
    // DEĞERİ EKLE
    // BOYUTU ARTTIR
    if (position > m_size) // maksimum değer size olabilir
    {
        std::__throw_out_of_range("vector::insert: index out of range");
    }
    ensure_capacity();
    for (uint64_t i = m_size; i > position; i--)
    {
        m_data[i] = m_data[i - 1];
    }
    m_data[position] = value;
    m_size++;
}

template <typename T>
T& vector<T>::operator[](uint64_t index)
{
    if (index >= m_size)
    {
        throw std::out_of_range("vector::operator[]: index out of range");
    }
    return m_data[index];
}

template <typename T>
T* vector<T>::data()
{
    return m_data;
}

template <typename T>
T& vector<T>::front()
{
    return m_data[0];
}

template <typename T>
T& vector<T>::back()
{
    return m_data[m_size - 1];
}

template <typename T>
void vector<T>::clear()
{
    m_size = 0;
}

template <typename T>
void vector<T>::pop_back()
{
    if (m_size == 0)
        return;

    m_size--;
}

template <typename T>
void vector<T>::erase(uint64_t index)
{
    // index kontrolü yapılır
    // silinecek indeksin sağındaki değerler sola kaydırılır
    // size 1 düşürülür
    if (index >= m_size)
    {
        std::__throw_out_of_range("vector::erase: index out of range");
    }
    for (uint64_t i = index; i < m_size - 1; i++)
    {
        m_data[i] = m_data[i + 1];
    }
    m_size--;
}

template <typename T>
void vector<T>::reserve(uint64_t new_capacity)
{
    if (new_capacity > m_capacity)
    {
        T* temp_data = m_data;
        m_data = new T[new_capacity];
        for (uint64_t i = 0; i < m_size; i++)
        {
            m_data[i] = temp_data[i];
        }
        delete [] temp_data;
        m_capacity = new_capacity;
    }
}

template<typename T>
void vector<T>::resize(uint64_t new_size)
{

}