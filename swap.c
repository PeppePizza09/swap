// Corpo delle funzioni

void swap1(int a, int b){
	
	int var_comodo = a;
	a = b;
	b = var_comodo;

}

void swap2(int *a, int *b){

        int var_comodo = *a;
        *a = *b;
        *b = var_comodo;

}

