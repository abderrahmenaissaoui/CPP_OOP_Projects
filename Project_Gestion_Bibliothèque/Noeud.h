#ifndef NOEUD_H
#define NOEUD_H

template <typename T>
class noeud {
public:
    T data;
    noeud<T>* fils;
    noeud<T>* frere;
    
    noeud(const T &data) {
        this->data = data;
        fils = nullptr;
        frere = nullptr;
    }
};

#endif
