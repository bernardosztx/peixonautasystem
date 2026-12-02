#include "../include/consultas.h"
#include <string.h>

no_cliente_t *localizar_cliente_por_nome(char *nome, no_cliente_t *lista)
{
    for (lista; lista != NULL; lista = lista->prox) {
        if (!strcmp(nome, lista->cliente.nome)) return lista; // Cliente encontrado
    }

    return NULL;    // Cliente não encontrado
}

no_cliente_t *verificar_cliente(no_cliente_t *lista, uint8_t id_cliente) {
    while (lista) {
        if (lista -> cliente.id == id_cliente) return lista;
        lista = lista -> prox;
    }

    return NULL;
}

no_peixe_t *verificar_peixe(no_peixe_t *lista, uint8_t id_peixe) {
    for (lista; lista != NULL; lista = lista -> prox) {
        if (lista -> peixe.id == id_peixe) break;
    }

    return lista;
}

bool verificar_estoque(no_peixe_t *peixe, int quantidade) {
    if (quantidade <= peixe -> peixe.qtd_estoque) return true;
    
    return false;
}

