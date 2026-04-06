#include <iostream>
#include <map>
#include <list>
#include <string>

using namespace std;

int main() {
    // Exon 3 A-Chain codons 
    map<string, string> exon3;
    string aChain[21] = {"GLY","ILE","VAL","GLU","GLN","CYS","CYS","ALA","SER","VAL", "CYS","SER","LEU","TYR","GLN","LEU","GLU","ASN","TYR","CYS","ASN"};

    for(int i = 0; i < 21; i++) {
        string codon = aChain[i];
        for(auto &c : codon) c = tolower(c); // lowercase
        exon3[codon] = codon;
    }

    // Amino acid full names
    list<pair<string,string>> aminoList = {
        {"ala","Alanine"},{"arg","Arginine"},{"asn","Asparagine"},{"asp","Aspartic acid"},
        {"cys","Cysteine"},{"gln","Glutamine"},{"glu","Glutamic acid"},{"gly","Glycine"},
        {"his","Histidine"},{"ile","Isoleucine"},{"leu","Leucine"},{"lys","Lysine"},
        {"met","Methionine"},{"phe","Phenylalanine"},{"pro","Proline"},{"ser","Serine"},
        {"thr","Threonine"},{"trp","Tryptophan"},{"tyr","Tyrosine"},{"val","Valine"}
    };

    // User search loop
    string input;
    cout << "INS A-Chain Search (type 'exit' to quit)\n";

    while(true) {
        cout << "\nEnter 3-letter codon (ex- ser): ";
        cin >> input;

        // Exit condition
        for(auto &c : input) c = tolower(c);
        if(input == "exit") break;

        // Search in map
        if(exon3.find(input) == exon3.end()) {
            cout << "Mutation! Codon not in A-Chain." << endl;
        } else {
            cout << "Codon found in A-Chain!" << endl;
            // Search list for full amino acid name
            bool foundName = false;
            for(auto &p : aminoList) {
                if(p.first == input) {
                    cout << "Amino Acid: " << p.second << endl;
                    foundName = true;
                    break;
                }
            }
            if(!foundName) cout << "Amino acid name not found in translation list." << endl;
        }
    }
    return 0;
}