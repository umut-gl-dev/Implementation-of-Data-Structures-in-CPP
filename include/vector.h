#ifndef VECTOR_H
#define VECTOR_H

#include <cstdint>

/*
    07.12.2026 | metodların imzaları atıldı dönüş tipleri ve parametreler henüz belirlenmedi.
*/
template <class T>
class vector
{
public:
    vector();
    ~vector();
    void push_back(T x); // sona eleman ekler
    void insert(uint64_t position, T value); // belirtilen konuma eleman ekler
    void begin(); // ilk elemana iterator döndürür
    void end(); // son elemandan sonraki konuma iterator döndürür
    T& at(uint64_t index); // index'teki elemana erişir
    uint64_t size(); // eleman sayısını döndürür
    void erase(uint64_t index); // belirtilen konumdaki elemanı siler
    void pop_back(); // son elemanı siler
    bool empty(); // vektör boş mu değil mi olduğunu döndürür
    void clear(); // bütün elemanları siler
    void resize(uint64_t new_size); // dizinin boyutu değiştirir
    uint64_t capacity(); // ayrılmış alanı döndürür
    void reserve(uint64_t new_capacity); // yeni kapasite ayırır

    T& front(); // öndeki elemana erişir
    T& back(); // arkadaki elemana erişir
    T* data(); // verinin başlangıç adresine erişir

    void swap(); // iki vektörün içeriğini değiştirir

    T& operator[](uint64_t index);

private:
    void init();
    void ensure_capacity(uint64_t elementCount = 1);

private:
    T* m_data;
    uint64_t m_capacity;
    uint64_t m_size;
    uint64_t growth_factor;
};

#include "vector.tpp"

#endif
