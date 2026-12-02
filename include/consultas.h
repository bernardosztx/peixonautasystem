#ifndef CONSULTAS_H
#define CONSULTAS_H

#include "tipos.h"

no_cliente_t *localizar_cliente_por_nome(char *nome, no_cliente_t *lista);
no_cliente_t *verificar_cliente(no_cliente_t *lista, uint8_t id_cliente);
no_peixe_t *verificar_peixe(no_peixe_t *lista, uint8_t id_peixe);
bool verificar_estoque(no_peixe_t *peixe, int quantidade);

#endif