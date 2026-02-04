#include <qrencode.h>
#include <stdio.h>
#include <string.h>

int main() {
    char input[1024];

    printf("Enter link: ");
    fgets(input, sizeof(input), stdin);

    input[strcspn(input, "\n")] = 0;

    if (strlen(input) == 0) {
        printf("Empty input\n");
        return 1;
    }

    QRcode *qr = QRcode_encodeString(
        input,
        0,
        QR_ECLEVEL_Q,
        QR_MODE_8,
        1
    );

    if (!qr) {
        printf("Error\n");
        return 1;
    }

    FILE *f = fopen("qr.pbm", "wb");
    fprintf(f, "P1\n%d %d\n", qr->width, qr->width);

    for (int y = 0; y < qr->width; y++) {
        for (int x = 0; x < qr->width; x++) {
            fprintf(
                f,
                "%d ",
                (qr->data[y * qr->width + x] & 1) ? 1 : 0
            );
        }
        fprintf(f, "\n");
    }

    fclose(f);
    QRcode_free(qr);

    printf("QR-code saved in qr.pbm\n");
    return 0;
}

