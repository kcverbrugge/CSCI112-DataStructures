#include "bSearchTreeType.h"
#include <cstdlib>
#include <chrono>
#include <fstream>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc == 2) {
        auto start = chrono::steady_clock::now(); //code for chrono collected from https://www.techiedelight.com/measure-elapsed-time-program-chrono-library/
        bSearchTreeType<long long int> firstBinaryTree;
        bSearchTreeType<long long int> secondBinaryTree;
        srand(3663);
        long long int temp = rand();
        string fileName = (string)argv[1];
        ofstream outFile;
        outFile.open(fileName, ios::out);
        streambuf* stream_buffer_file = outFile.rdbuf();
        streambuf* stream_buffer_cerr = cerr.rdbuf();
        cerr.rdbuf(stream_buffer_file);
        cout.rdbuf(stream_buffer_file);


        cout << "Is tree empty before inserting: " << firstBinaryTree.isEmpty() << endl;
        firstBinaryTree.insert(temp);
        cout << "Is tree empty after inserting: " << firstBinaryTree.isEmpty() << endl;

        secondBinaryTree = firstBinaryTree;
        cout << "Second tree after copying first tree into it: ";
        secondBinaryTree.inorderTraversal();
        cout << endl;
        

        for (int i = 0; i < 100; i++) {
            temp = rand() ;
            while (temp < 100 || temp > 100000000){
                temp = rand();
            }
            firstBinaryTree.insert(temp);
        }

        cout << "Tree Height: " << firstBinaryTree.getTreeHeight() << endl;
        cout << "Leaf Count: " << firstBinaryTree.getLeafCount() << endl;
        cout << "Node Count: " << firstBinaryTree.getNodeCount() << endl;


        firstBinaryTree.preorderTraversal();
        cout << endl;

        firstBinaryTree.deleteNode(temp);
        firstBinaryTree.inorderTraversal();

        cout << endl;

        auto end = chrono::steady_clock::now();

        cout << "Time elapsed in minutes: " << chrono::duration_cast<chrono::minutes>(end-start).count() << endl;

        cout << "Time elapsed in seconds: " << chrono::duration_cast<chrono::seconds>(end-start).count() << endl;

        cout << "Time elapsed in milliseconds: " << chrono::duration_cast<chrono::milliseconds>(end-start).count() << endl;
        
        outFile.close();
        
        return 0;
    } else {
        cerr << "No file name detected, abandoning program." << endl;
        return 0;
    }
}
