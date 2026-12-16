#include <iostream>
#include <stdexcept>
#include "ListLinked.h"

using namespace std;

int main(){
    ListLinked<int> l;
    cout << "List => " << l << endl;
    cout << "size(): " << l.size() << endl;
    cout << "empty(): " << boolalpha << l.empty() << endl << endl;

    l.insert(0, 5);
    l.append(10);
    l.prepend(0);
    l.prepend(-5);
    cout << "List => " << l << endl;
    cout << "size(): " << l.size() << endl;
    cout << "empty(): " << l.empty() << endl << endl;

    cout << "l.get(0) => " << l.get(0) << "; l[0] => " << l[0] << endl;
    cout << "l.get(3) => " << l.get(3) << "; l[3] => " << l[3] << endl << endl;

    cout << "l.remove(3) => " << l.remove(3) << ": " << endl;
    cout << "l.remove(1) => " << l.remove(1) << ": " << endl;
    cout << "l.remove(0) => " << l.remove(0) << ": " << endl << endl;

    cout << "List => " << l << endl;
    cout << "size(): " << l.size() << endl;
    cout << "empty(): " << l.empty() << endl << endl;

    l.prepend(33);
    l.append(14);
    cout << "List => " << l << endl;
    cout << "size(): " << l.size() << endl;
    cout << "empty(): " << l.empty() << endl << endl;

    cout << "l.search(14) => " << l.search(14) << endl;
    cout << "l.search(55) => " << l.search(55) << endl;

    try { l.insert(-1, 99); } catch (out_of_range &e) { cout << "l.insert(-1, 99) => std::out_of_range: " << e.what() << endl; }
    try { l.insert(4, 99); } catch (out_of_range &e) { cout << "l.insert(4, 99) => std::out_of_range: " << e.what() << endl; }
    try { l.get(-1); } catch (out_of_range &e) { cout << "l.get(-1) => std::out_of_range: " << e.what() << endl; }
    try { l.get(3); } catch (out_of_range &e) { cout << "l.get(3) => std::out_of_range: " << e.what() << endl; }
    try { l.remove(-1); } catch (out_of_range &e) { cout << "l.remove(-1) => std::out_of_range: " << e.what() << endl; }
    try { l.remove(3); } catch (out_of_range &e) { cout << "l.remove(3) => std::out_of_range: " << e.what() << endl; }

    return 0;
}
