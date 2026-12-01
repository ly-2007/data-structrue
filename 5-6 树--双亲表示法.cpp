#include <iostream>
using namespace std;

#define ElemType int
#define MAX_TREE_SIZE 100

//node
typedef struct PTNode{
    ElemType data; 
    int parent;
}PTNode;

//tree
typedef struct {
    int r,n;//root+length
    PTNode nodes[MAX_TREE_SIZE];
}PTree;