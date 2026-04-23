#include <stdio.h>
#include "lista.h"

int main() {
    Lista lista;
    inicializar(&lista);

    inserir_triagem(&lista, 1, "Joao");
    inserir_triagem(&lista, 2, "Maria");
    inserir_emergencia(&lista, 3, "Carlos");

    imprimir_auditoria(&lista);

    atender_paciente(&lista);

    imprimir_auditoria(&lista);

    remover_paciente_id(&lista, 2);

    imprimir_auditoria(&lista);

    return 0;
}