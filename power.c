#include <stdio.h>
#include <stdlib.h>
#include <getopt.h>

// Long option definitions for CLI arg parsing
struct option long_options[] = {
	{"number", required_argument, NULL, 'n'},		// --number or -n
	{"exponent", required_argument, NULL, 'e'}		// --exponent or -e
};

/**
 * @brief Calculate the given number to the given exponent.
 */
int main(int argc, char *argv[]) {
	long long int num;
	long long int e;

	int opt;
	while ((opt = getopt_long(argc, argv, "n:e:", long_options, NULL)) != -1) {
		switch (opt) {
			case 'n':
				num = atol(optarg);
			case 'e':
				e = atol(optarg);
		}
	}

	long long int result = num;

	for (long long int i = 1; i < e; i++) {
		result *= num;
	}

	printf("%lld^%lld = %lld", num, e, result);

	return 0;
}
