#include "main.h"

bool patch_sublime(FILE *fp) {
	size_t total = 0;
	char *nop = "\x90\x90\x90\x90\x90";
	char *license_check = "\x48\x31\xc0\xc3";
	char *server = "\x48\x31\xc0\x48\xff\xc0\xc3";
	
	for (int i = 0; i < 2; i++) {
		fseek(fp, windows_offsets[i], SEEK_SET);
		size_t nb = fwrite(nop, 1, 5, fp);
		total += nb;
	}
	
	for (int i = 2; i < 4; i++) {
		fseek(fp, windows_offsets[i], SEEK_SET);
		size_t nb = fwrite(license_check, 1, 4, fp);
		total += nb;
	}
	
	fseek(fp, windows_offsets[4], SEEK_SET);
	size_t nb = fwrite(server, 1, 7, fp);
	total += nb;
	
	return total == 25;
}

int main(int argc, char **argv) {
	FILE *fp;
	
	if (argc < 2) {
		fputs("Usage: ./subl_patch <path_to_sublime>\n", stderr);
		exit(-1);
	}
	
	if ((fp = fopen(argv[1], "rb+")) == NULL) {
		perror("Error");
		exit(-1);
	}
	
	if(patch_sublime(fp)) {
		printf("[+] patched successfully\n");
		exit(1);
	} else {
		printf("Error occurred\n");
		exit(-1);
	}
}