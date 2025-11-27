#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {

    stack<string> pilhaFoguetes;
    
    cout << "Preparando foguetes...\n";
    pilhaFoguetes.push("Foguete Alpha");
    pilhaFoguetes.push("Foguete Beta");
    pilhaFoguetes.push("Foguete Gama");
    pilhaFoguetes.push("Foguete Delta");

    cout << "\nIniciando sequencia de lancamentos:\n";

    cout << "Proximo a lancar: " << pilhaFoguetes.top() << endl;
    pilhaFoguetes.pop();

    cout << "Proximo a lancar: " << pilhaFoguetes.top() << endl;
    pilhaFoguetes.pop();

    cout << "Proximo a lancar: " << pilhaFoguetes.top() << endl;
    pilhaFoguetes.pop();

    cout << "Proximo a lancar: " << pilhaFoguetes.top() << endl;
    pilhaFoguetes.pop();

    return 0;
}