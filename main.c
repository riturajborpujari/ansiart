#include <stdio.h>
#include <string.h>
#include <stdint.h>

int main(int argc, char **argv)
{
	if (argc != 2) {
		fprintf(stderr, "%s: Invalid Usage\n", argv[0]);
		fprintf(stderr, "Usage: %s PPM_FILEPATH\n", argv[0]);
		return 1;
	}
	// clear screen, move to origin(top-left)
	printf("\x1B[2J\x1B[1;1H");

	FILE *file = fopen(argv[1], "rb");
	if (file == NULL) {
		fprintf(stderr, "%s: file open failed: %m\n", argv[0]);
		return 1;
	}

	char header[3] = {0};
	int width = 0;
	int height = 0;
	int comp_max_value = 0;
	fscanf(file, "%s\n%d %d\n%d\n", header, &width, &height, &comp_max_value);
	if (strcmp(header, "P6") != 0) {
		fprintf(stderr, "%s: %s: Not a Binary PPM file\n", argv[0], argv[1]);
		goto cleanup;
	}

	uint8_t color[3] = {0};
	for (int y = 0; y < height; ++y) {
		for (int x = 0; x < width; ++x) {
			if (fread(color, 1, 3, file) != 3) {
				// TODO: handle edge cases
				break;
			}
			printf("\x1B[48;2;%u;%u;%um  ", color[0], color[1], color[2]);
		}
		printf("\n");
	}

cleanup:
	fclose(file);
	// reset color attributes
	printf("\x1B[0m");
	return 0;
}
