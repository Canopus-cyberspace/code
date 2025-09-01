#include <stdio.h>

#define MAX_VERTEX_NUM 20

typedef struct _arc_node{
    int adjvex; //邻接点在顶点向量中的下标
    struct _arc_node *nextarc;  //指向下一条弧的指针
}arc_node;

typedef struct vertex_node{
    char tag; //顶点标签
    arc_node *firstarc; //指向第一条弧的指针
}vertex_node;

typedef struct Graph{
    vertex_node vertex[MAX_VERTEX_NUM]; //顶点向量 下标从0开始
    int vexnum,arcnum;
}adjlist;

void merge_arcs(adjlist *G1,adjlist *G2){
    if(G1==NULL||G2==NULL)return;
    //合并顶点
    for(int i=0;i<G2->vexnum;i++){
        char tag=G2->vertex[i].tag;
        int exists=0;
        for(int j=0;j<G1->vexnum;j++){
            if(G1->vertex[j].tag==tag){
                exists=1;
                break;
            }
        }
        if(!exists&&G1->vexnum<MAX_VERTEX_NUM){
            G1->vertex[G1->vexnum].tag=tag;
            G1->vertex[G1->vexnum].firstarc=NULL;
            G1->vexnum++;
        }
    }
    //合并弧
    for(int i=0;i<G2->vexnum;i++){
        char src_tag=G2->vertex[i].tag;
        int src_idx_in_G1=-1;
        for(int j=0;j<G1->vexnum;j++){
            if(G1->vertex[j].tag==src_tag){
                src_idx_in_G1=j;
                break;
            }
        }
        if(src_idx_in_G1==-1)continue;
        // 遍历G2当前当前顶点的所有邻接弧
        arc_node*arc=G2->vertex[i].firstarc;
        while(arc!=NULL){
            char dest_tag=G2->vertex[arc->adjvex].tag;
            int dest_idx_in_G1=-1;
            for(int j=0;j<G1->vexnum;j++){
                if(G1->vertex[j].tag==dest_tag){
                    dest_idx_in_G1=j;
                    break;
                }
            }
            if(dest_idx_in_G1==-1)continue;
            int arc_exists=0;
            arc_node*existing_arc=G1->vertex[src_idx_in_G1].firstarc;
            while(existing_arc!=NULL){
                if(existing_arc->adjvex==dest_idx_in_G1){
                    arc_exists=1;
                    break;
                }
                existing_arc=existing_arc->nextarc;
            }
            if(!arc_exists){
                arc_node*new_arc=(arc_node*)malloc(sizeof(arc_node));
                new_arc->adjvex=dest_idx_in_G1;
                new_arc->nextarc=G1->vertex[src_idx_in_G1].firstarc;
                G1->vertex[src_idx_in_G1].firstarc=new_arc;
                G1->arcnum++;
            }
            arc=arc->nextarc;
        }
    }
}