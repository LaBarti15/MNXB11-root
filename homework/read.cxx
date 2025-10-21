#include <TFile.h>
#include <TTree.h>
#include <TH2F.h>
#include "my_class.h"

void read() {
    TFile *file = TFile::Open("tree_file.root");
    TTree *tree = (TTree*)file->Get("tree");

    my_class *obj = nullptr;
    tree->SetBranchAddress("myobject", &obj);

    TH2F *h2 = new TH2F("h2", "px vs py", 100, -0.1, 0.1, 100, -0.1, 0.1);
    
    Long64_t nEntries = tree->GetEntries();

    for (Long64_t i = 0; i < nEntries; ++i) {
        tree->GetEntry(i);
        h2->Fill(obj->px, obj->py);
    }
    
    //plotting with TH2
    h2->Draw();

    //plotting with draw directly (different figures need to be commented out)
    tree->Draw("px*py:pz","(px+py+pz) < 0.02");
}
