// Seu código da funcao1_solucao
funcao1_solucao(int esi, int edx, int rdi){
    int eax = 0;
    goto label1;
    label3:
    eax++;
    label1:
    if(eax >= esi){
        goto label2;
    }
    long rcx = eax;
    if (rcx[rdi] != edx){
        goto label3;
    }else{
        return eax;
    }
    label2:
    eax = -1;
    return eax;
    }
}

