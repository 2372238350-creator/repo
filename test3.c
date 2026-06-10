int uniquely(MGraph G){
    int i,j,k,count=0,tag=-1,vcount=0;
    int visited[G.numVertices]={0};
    for(k=0;k<G.numVertices;k++){
        for(j=0;j<G.numVertices;j++){
            if(visited[j])
                continue;
            for(i=0;i<G.numVertices;i++){
                if(G.Edge[i][j] != 0)
                    count++;                
            }
            if(count==0 && tag!=-1){
                return 0;
            }
            if(count==0 && tag==-1){
                tag=j;
            }
            count=0;
        }
        if(tag!=-1){
            for(i=0;i<G.numVertices;i++){
                G.Edge[tag][i] = 0;
            }
            vcount++;
            visited[tag]=1;
        }
        tag=-1;
    }
    if(vcount==G.numVertices){
        return 1;
    }
    return 0;
}