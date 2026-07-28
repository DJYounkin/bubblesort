void bubblesort(int arr[], size){
    int temp = 0;
    int temp1 = 0;
    for(int i = 0; i< size; i++){
        for (int j = 0; j<size-1; j++){
            temp = arr[j];
            temp1 = arr[j+1];
            if(temp1 < temp){
                arr[j] = temp1;
                arr[j+1] = temp;
            }
        }
    }
}

void main(void){

    array1[] = {5, 4, 3, 2, 1};

    bubblesort(array1);

    for(int i = 0; i<5; i++){
        printf("%d ", array1[i]);
    }
    return;
}