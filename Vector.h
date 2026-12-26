#pragma once
#include <iostream>
#include <string>

template <class T>
class Vector {
private:
    int n;
    T* coords;

public:
    Vector(int k = 3) {
        n = k;
        coords = new T[n]();
    }

    ~Vector() {
        delete[] coords;
        coords = nullptr;
    }

    Vector(const Vector<T>& b) {
        n = b.n;
        coords = new T[n];
        for (int i = 0; i < n; i++) {
            coords[i] = b.coords[i];
        }
    }

    Vector<T>& operator=(const Vector<T>& b) {
        if (this == &b) {
            return *this;
        }
        delete[] coords;
        n = b.n;
        coords = new T[n];
        for (int i = 0; i < n; i++) {
            coords[i] = b.coords[i];
        }
        return *this;
    }

    int Get_n() const {
        return n;
    }

    T Get_coords(int i) const {
        return coords[i];
    }

    void Set_coords(T value, int i) {
        if (i >= 0 && i < n) {
            coords[i] = value;
        }
    }

    Vector<T> operator+(const Vector<T>& b) const {
        int k = (n < b.n) ? n : b.n;
        Vector<T> temp(k);
        for (int i = 0; i < k; i++) {
            temp.coords[i] = coords[i] + b.coords[i];
        }
        return temp;
    }

    Vector<T> operator-(const Vector<T>& b) const {
        int k = (n < b.n) ? n : b.n;
        Vector<T> temp(k);
        for (int i = 0; i < k; i++) {
            temp.coords[i] = coords[i] - b.coords[i];
        }
        return temp;
    }

    T operator*(const Vector<T>& b) const {
        int k = (n < b.n) ? n : b.n;
        T s = T();
        for (int i = 0; i < k; i++) {
            s += coords[i] * b.coords[i];
        }
        return s;
    }

    template <class U>
    friend std::istream& operator>>(std::istream& is, Vector<U>& v);

    template <class U>
    friend std::ostream& operator<<(std::ostream& os, const Vector<U>& v);
};

template <class U>
std::istream& operator>>(std::istream& is, Vector<U>& v) {
    for (int i = 0; i < v.n; i++) {
        is >> v.coords[i];
    }
    return is;
}

template <class U>
std::ostream& operator<<(std::ostream& os, const Vector<U>& v) {
    os << "[ ";
    for (int i = 0; i < v.n; i++) {
        os << v.coords[i] << " ";
    }
    os << "]";
    return os;
}

template <>
inline Vector<std::string> Vector<std::string>::operator+(const Vector<std::string>& b) const {
    int k = (n < b.n) ? n : b.n;
    Vector<std::string> temp(k);
    for (int i = 0; i < k; i++) {
        temp.coords[i] = coords[i] + "_" + b.coords[i];
    }
    return temp;
}

template <>
inline Vector<std::string> Vector<std::string>::operator-(const Vector<std::string>& b) const {
    int k = (n < b.n) ? n : b.n;
    Vector<std::string> temp(k);
    for (int i = 0; i < k; i++) {
        std::string res = coords[i];
        size_t pos = res.find(b.coords[i]);
        if (pos != std::string::npos && !b.coords[i].empty()) {
            res.erase(pos, b.coords[i].length());
        }
        temp.coords[i] = res;
    }
    return temp;
}

template <>
inline std::string Vector<std::string>::operator*(const Vector<std::string>& b) const {
    int k = (n < b.n) ? n : b.n;
    std::string result = "";
    for (int i = 0; i < k; i++) {
        result += "(" + coords[i] + "*" + b.coords[i] + ") ";
    }
    return result;
}