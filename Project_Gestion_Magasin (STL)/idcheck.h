#ifndef IDCHECK_H
#define IDCHECK_H

#include "produit.h"

class IdCheck
{
private:
    int targetId;

public:
    IdCheck(int id) : targetId{id} {} // Equivalent to: targetId = id;
    // But the initializer list (the one used) is better and safer.
    bool operator()(Produit *element) const // list<Produit*> → pointer version
    {
        return element->getId() == this->targetId;
    }
    bool operator()(const Produit &element) const // vector<Produit> → reference version
    {
        return element.getId() == this->targetId;
    }
};

#endif