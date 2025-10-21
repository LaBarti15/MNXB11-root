#include <TFile.h>
#include <TTree.h>
#include <TRandom.h>
#include "my_class.h"

void write(){
// define how many events you want
 const Int_t nEvents = 1000;
// Create your root file here
TFile *file = new TFile("tree_file.root", "RECREATE");
    
// Create your TTree here
TTree *tree = new TTree("tree", "A tree with MyClass objects");

// Initialize your object e.g. as a pointer
my_class *obj = new my_class();
// And the associated branches underneath
tree->Branch("myobject", &obj);
// for example a branch with your personal object type
// Now we create our loop for filling the tree with some random data
// For loop here
for (Int_t i{0}; i<nEvents; i++){
    obj->px = gRandom->Gaus(0, 0.02);
    obj->py = gRandom->Gaus(0, 0.02);
    obj->pz = gRandom->Gaus(0, 0.02);

    tree->Fill();
} 

// Initialize your new object below

// Now fill tree
file->Write();
file->Close();

    
// Remember to delete it again otherwise you will have memory leak!
delete obj;
}
// save the tree/file
