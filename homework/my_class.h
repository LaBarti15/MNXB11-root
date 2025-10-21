#pragma once

#include <TObject.h>

class my_class : public TObject
{
public:
    my_class();          // default constructor
    my_class(Int_t var); // some other constructor
    virtual ~my_class(); // destructor


    Double_t px, py, pz;  //initialize variables   

    Double_t GetMomentumMagnitude() const;

 private :
    // some private members
    ClassDef(my_class, 1) // your_class
};