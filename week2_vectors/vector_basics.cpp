#include <iostream>
#include <vector>
#include <string>

int main() {
    // what is in the vector, similar to atoms = ['H', 'He', 'Li', 'Be']
    std::vector<std::string> atoms;

    // add items, similar to .eppend() in python
    atoms.push_back("H");
    atoms.push_back("He");
    atoms.push_back("Li");
    atoms.push_back("Be");

    // access by index
    std::cout << "First atom: " << atoms[0] << std::endl;

    // obtain size, similar to len() in python
    std::cout << "Number of atoms: " << atoms.size() << std::endl;

    // loop through atoms, use auto to avoid typing std::string and to make it generic, & points to the original item and avoids copying, const avoids modification
    std::cout << "All atoms:" << std::endl;
    for (const auto& atom : atoms) {
        std::cout << " - " << atom << std::endl;
    }

    // remove last item, similar to .pop() in python
    atoms.pop_back();
    std::cout << "After pop, number of atoms: " << atoms.size() << std::endl;

    return 0;
}