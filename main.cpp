#include <iostream>
#include "ArraySequence.h"

using namespace std;

int main() {
    ArraySequence sequence;
	cout << "============================" << endl;
	cout << "TESTE 1 - SEQUENCIA VAZIA" << endl;
	cout << "============================" << endl;
	cout << "Sequencia vazia? ";
	cout << sequence.isEmpty() << endl;
	cout << endl;
	cout << "============================" << endl;
	cout << "TESTE 2 - ADICIONANDO (ADD)" << endl;
	cout << "============================" << endl;
	cout << "Add Position 1: ";
	cout << sequence.add("a", 1) << endl;
	cout << "Add Position 2: ";
	cout << sequence.add("b", 2) << endl;
	cout << "Add Position 2: ";
	cout << sequence.add("c", 2) << endl;
    cout << endl;
	cout << "============================" << endl;
	cout << "TESTE 3 - PRINT" << endl;
	cout << "============================" << endl;
	sequence.print();
	cout << endl;
    cout << "============================" << endl;
	cout << "TESTE 4 - CONTAINS" << endl;
	cout << "============================" << endl;
	cout << sequence.contains("a") << endl;
	cout << sequence.contains("d") << endl;
	cout << endl;
	cout << "============================" << endl;
	cout << "TESTE 5 - SIZE" << endl;
	cout << "============================" << endl;
	cout << "Quantidade: ";
	cout << sequence.size() << endl;
	cout << endl;
	cout << "============================" << endl;
	cout << "TESTE 6 - SEQUENCIA VAZIA" << endl;
	cout << "============================" << endl;
	cout << "Sequencia vazia? ";
	cout << sequence.isEmpty() << endl;
	cout << endl;
    cout << "============================" << endl;
	cout << "TESTE 7 - REMOVENDO (REMOVE)" << endl;
	cout << "============================" << endl;
    cout << "Remover: ";
	cout << sequence.remove(3) << endl;
	cout << endl;
    cout << "============================" << endl;
	cout << "TESTE 8 - PRINT" << endl;
	cout << "============================" << endl;
	sequence.print();
	cout << endl;
    cout << "============================" << endl;
	cout << "TESTE 9 - GET" << endl;
	cout << "============================" << endl;
	cout << sequence.get(1) << endl;
	cout << endl;
	return 0;
}