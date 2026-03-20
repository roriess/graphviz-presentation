#include <graphviz/gvc.h>

int main() {
    GVC_t *gvc = gvContext();               
    graph_t *g = agopen("G", Agdirected, 0); 

    Agnode_t *a = agnode(g, "A", 1);        
    Agnode_t *b = agnode(g, "B", 1);
    agedge(g, a, b, 0, 1);                   

    gvLayout(gvc, g, "dot");                  
    gvRender(gvc, g, "png", stdout);          

    gvFreeLayout(gvc, g);                      
    agclose(g);
    gvFreeContext(gvc);
    return 0;
}
