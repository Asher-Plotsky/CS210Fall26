````
Selection sort:
Bring the smallest value to front of the array.
for (int i = 0; i < size - 1; i++){
    int smallest = i;
    for (int j = i; j < size; j++){
        if (arr[j] < arr[smallest]){
            smallest = j;
        }
    }
    int temp = arr[i];
    arr[i] = arr[smallest];
    arr[smallest] = temp;
}
