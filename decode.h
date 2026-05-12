#ifndef DECODE_H
#define DECODE_H
#define MAX_FILE_SUFFIX 10
#include "types.h"
#include "common.h"

typedef struct _DecodeInfo
{
    char *stego_image_fname;
    FILE *fptr_stego_image;

    char *output_fname;
    FILE *fptr_output;

    int size_secret_file;

    char extn_secret_file[MAX_FILE_SUFFIX];

} DecodeInfo;

Status read_and_validate_decode_args(char *argv[], DecodeInfo *decInfo);
Status open_decode_files(DecodeInfo *decInfo);
Status skip_bmp_header(FILE *fptr_stego);
Status decode_magic_string(DecodeInfo *decInfo);
Status decode_integer_from_lsb(int *data, FILE *fptr_stego);
Status decode_byte_from_lsb(char *data, char *image_buffer);
Status decode_string_from_lsb(char *data, int size, FILE *fptr_stego);
Status decode_secret_file_extn(DecodeInfo *decInfo);
Status decode_secret_file_size(DecodeInfo *decInfo);
Status decode_secret_file_data(DecodeInfo *decInfo);
Status do_decoding(DecodeInfo *decInfo);

#endif