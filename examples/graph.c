#include <graphviz/gvc.h>
#include <stdio.h>

int main()
{
    GVC_t *gvc = gvContext();
    if (gvc == NULL) {
        printf("Error: Failed to create a context.\n");
        return 1;
    } 
    Agraph_t *g = agopen("G", Agdirected, NULL);
    if (g == NULL) {
        gvFreeContext(gvc);
        printf("Error: Failed to create graph.\n");
        return 1;
    }

    Agnode_t *a = agnode(g, "A", 1);        
    Agnode_t *b = agnode(g, "B", 1);
    agedge(g, a, b, NULL, 1);                   

    gvLayout(gvc, g, "dot");                  
    gvRenderFilename(gvc, g, "png", "graph.png");          

    gvFreeLayout(gvc, g);                      
    agclose(g);
    gvFreeContext(gvc);
    return 0;
}
