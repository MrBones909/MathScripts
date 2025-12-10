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
	int num;
	int e;

	int opt;
	while ((opt = getopt_long(argc, argv, "n:e:", long_options, NULL)) != -1) {
		switch (opt) {
			case 'n':
				num = atoi(optarg);
			case 'e':
				e = atoi(optarg);
		}
	}

	int result = num;

	for (int i = 1; i < e; i++) {
		result *= num;
	}

	printf("%d^%d = %d", num, e, result);

	return 0;
}
