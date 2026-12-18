int** construct2DArray(int* original, int originalSize, int m, int n, int* returnSize, int** returnColumnSizes) {
    if(m*n != originalSize){
        *returnSize = 0;
        *returnColumnSizes = NULL;
        return NULL;
    }
    int** result = malloc(sizeof(int*)*m);
    for(int i=0;i<m;i++){
        result[i] = malloc(sizeof(int)*n);
        for(int j=0;j<n;j++){
            result[i][j] = original[i*n+j]; 
        }
    }
    *returnSize = m;
    *returnColumnSizes = malloc(sizeof(int)*m);
    for(int i=0;i<m;i++){
        (*returnColumnSizes)[i] = n;
    }
    return result;
}