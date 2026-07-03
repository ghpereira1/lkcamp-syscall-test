# Teste das Syscalls LKCamp

Este repositório contém o programa de teste em C usado para validar duas chamadas de sistema implementadas no kernel Linux.

## Syscalls testadas

Foram testadas duas chamadas de sistema:

- `lkcamp_set_var`: grava um valor inteiro em uma variável armazenada no kernel.
- `lkcamp_get_var`: lê o valor armazenado no kernel e retorna para o programa em modo usuário.

Os números usados no teste foram:

```c
#define NR_LKCAMP_SET_VAR 548
#define NR_LKCAMP_GET_VAR 549
