#ifndef SORTBYNAME_H
#define SORTBYNAME_H

#include <vector>
#include <string>
#include "produit.h"

class SortByName
{
public:
    // predicate should return true if a should go before b so in our case it's ascending
    bool operator()(const Produit &a, const Produit &b) const
    {
        return a.getNom() < b.getNom();
    }
};

#endif