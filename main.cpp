#include <iostream>
#include "BST.h"
using namespace std;
int main() {
    BST<int> tree;
    tree.insert(10);
    tree.insert(11);
    tree.insert(15);
    tree.insert(7);
    tree.insert(12);
    tree.insert(17);
    tree.insert(4);
    tree.insert(8);
   
    tree.insert(4);
    tree.insert(2);

    tree.insert(1);
    tree.print();
    tree.ancestors(1);
    
    tree.remove(4);
    tree.print();
    /*
    cout<<"postOrder"<<endl;
    tree.postOrder();
    cout<<"preOrder"<<endl;
    tree.preOrder();
    cout<<"intOrder"<<endl;
    tree.inOrder();
    tree.search(1);*/
    cout<<"_________________________________"<<endl;
    cout<<"|checando si esta vacio...      |\n| < "<<tree.isEmpty()<<" >                         |\n| 1 = vacio / 0 = no esta vacio |"<<endl;

    cout<<"_________________________________"<<endl;    
    cout<<"|calculando altura del arbol....|"<<endl;
    cout<<"|Altura: "<<tree.height()<<endl;
    cout<<"|_______________________________|"<<endl;

    cout<<"________________________________"<<endl;
    cout<<"|                               |"<<endl;
    cout<<"|nivel: "<<tree.whatLevelAmI(10)<<endl;

    cout<<"|_______________________________|"<<endl;
    tree.clear();
    cout<<"_________________________________"<<endl;
    cout<<"|checando si esta vacio...      |\n| < "<<tree.isEmpty()<<" >                         |\n| 1 = vacio / 0 = no esta vacio |"<<endl;
    cout<<"|_______________________________|"<<endl;

    cout<<"________________________________"<<endl;
    cout<<"|                               |"<<endl;
    cout<<"|nivel: "<<tree.whatLevelAmI(10)<<endl;

    cout<<"|_______________________________|"<<endl;
    return 0;
}