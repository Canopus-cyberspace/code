#include <stdio.h>
#include <stdbool.h>

#define V 5

//adjacency linked lists
//create a side

typedef struct VNode{
	int data;
	struct VNode*next;
}VNode;

VNode*adjList[V];

void init(){
	int i;
	for(i=0;i<V;i++){
		adjList[i]=NULL;
	}
}

//directed edge

void addEdge(int src,int dest){
	VNode* newnode = (VNode*)malloc(sizeof(VNode));
	newNode->data=dest;//point to dest
	
	newNode->next=adjList[src];//belong to src 
	adjList[src]=newNode;
}

//undirected graphs
//when to create or delete a side ,both sides need to create nodes

void addEdge_U(int i1,int i2){
	VNode*newNode1=(VNode*)malloc(sizeof(VNode));
	newNode1->data=i2;
	newNode1->next=adjList[i1];
	newNode1=adjList[i1];
	
	VNode*newNode2=(VNode*)malloc(sizeof(VNode));
	newNode->data=i1;
	newNode->next=adjList[i2];
	newNode2=adjList[i2];
}

int Graph_D(int src){//calculate degree
	int d=0;
	VNode*node=adjList[src];
	while(node!=NULL){
		d=d+1;
		node=node->next;
	}
	return d;
}

//adjacency matrices

#define MAX_VEX 6

typedef struct{
	char vexs[MAX_VEX];//Vertex table
	int arc[MAX_VEX][MAX_VEX]; //adjacency matrices
}MGraph;

void Graph_Init(MGraph*G){
	for(int i=0;i<MAX_VEX;i++){
		for(int j=0;j<MAX_VEX;j++){
			G->arc[i][j]=0;
		}
	}
}

//calculate degree

//undirected matrices
int Graph_DU(MGraph G,int vexIndex){
	int d=0;
	int i;
	for(i=0;i<MAX_VEX;i++){
		d=d+1;
	}
	return d;
}
//directed matrices
int Graph_D(MGraph G,int vexIndex){
	int id=0;
	int od=0;
	int i;
	for(i=0;i<MAX_VEX;i++){
		//calculate in-degree  point to itself
		if(G.arc[i][vexIndex]!=0){
			id=id+1;//row -- id
		}
		//calculate out-degree  what it point to
		if(G.arc[vexIndex][i]!=0){
			od=od+1;//column -- od
		}
	}
	return id+od;
}

//create Edge in adjacency matrices
//directed matrices
void addEdge_M(MGraph G,int src,int dest){
	G.arc[src][dest]=1;// row -- id  column -- od
}

//undirected matrices
void addEdge_UM(MGraph G,int src,int dest){
	G.arc[src][dest]=0;
	G.arc[dest][src]=0;
}

//delete Edge
//directed matrices
void removeEdge(MGraph G,int src,int dest){
	G.arc[src][dest]=0;
}

//undirected matrices
void removeEdge_UM(MGraph G,int src,int dest){
	G.arc[src][dest]=0;
	G.arc[dest][src]=0;
}

//dijkstra
void dijkstra(MGraph M,int src){
	int dist[MAX_VEX];
	bool visited[MAX_VEX]={false};
	
	int i;
	for(i=0;i<MAX_VEX;i++){
		dist[i]=INT_MAX;//Init dist[]
	}
	dist[src]=0;//from src to src is min_far
	
	for(i=0;i<MAX_VEX;i++){
		int minDistance=INT_MAX;
		int u=-1;
		
		int j;
		for(j=0;j<VEX_MAX;j++){
			if(!visited[j]&&dist[j]<minDistance){
				minDistance=dist[j];//if last distance wasn't the min
				u=j;//it will back to last parent to keep on searching
			}
		}
		if(u==-1) break;//all nodes has been vistited
		
		visited[u]=true;	
		int v;
		for(v=0;v<MAX_VEX;v++){//search for min_dis from u to v
			if(!visited[v]&&M.arc[u][v]&&dist[u]!=INT_MAX&&dist[u]+M.arc[u][v]<dist[v]){
				dist[v]=dist[u]+M.arc[u][v];
			}
		}
	}
	
	for(i=0;i<MAX_VEX;i++){
		printf("%d\t\n",dist[i]);
	}
}


