#include <stdio.h>
#include <unistd.h>
#include <sys/syscall.h>
#include <errno.h>
#include <string.h>

#define NR_LKCAMP_SET_VAR 548
#define NR_LKCAMP_GET_VAR 549

int main(void)
{
	int value = 1234;
	int read_value = 0;
	long ret;

	printf("Chamando lkcamp_set_var(%d)\n", value);

	ret = syscall(NR_LKCAMP_SET_VAR, value);
	if (ret == -1) {
		printf("Erro em set: errno=%d (%s)\n", errno, strerror(errno));
		return 1;
	}

	printf("Chamando lkcamp_get_var(&read_value)\n");

	ret = syscall(NR_LKCAMP_GET_VAR, &read_value);
	if (ret == -1) {
		printf("Erro em get: errno=%d (%s)\n", errno, strerror(errno));
		return 1;
	}

	printf("Valor lido do kernel: %d\n", read_value);

	if (read_value == value)
		printf("Teste OK: valor gravado e lido corretamente.\n");
	else
		printf("Teste FALHOU: esperado %d, recebido %d.\n", value, read_value);

	return 0;
}
