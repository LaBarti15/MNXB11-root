#include "my_class.h"

ClassImp(my_class)

// default constructor - ROOT needs the default one where everything is set to 0
my_class::my_class() : px(0), py(0), pz(0)
// initialize all members to null
{
}
// another constructor declaring and assigning the variables
my_class::my_class(Int_t var) 

{
    px = py = pz = var;
}
// destructor
my_class::~my_class(){
// right now I’m empty
}

//Method calculating the momentum
Double_t my_class::GetMomentumMagnitude() const {
    return (px*px + py*py + pz*pz);
}
