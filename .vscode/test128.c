#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX_VERTEX_NUM 5

typedef int vertextype;

typedef enum{
    DG,UDG
}GraphType;

typedef struct ArcNode{
    int adjvex;
    // InfoPtr *info;
    struct ArcNode*nextarc;
}ArcNode;

typedef struct VNode{
    vertextype data;
    ArcNode*firstarc;
}VNode;

typedef struct{
    VNode vertex[MAX_VERTEX_NUM];
    int vexnum,arcnum;
    GraphType type;
}ListGraph;

int locate_vertex(ListGraph*G,vertextype v){
    for(int i=0;i<MAX_VERTEX_NUM;i++){
        if(G->vertex[i]->)
    }
}
