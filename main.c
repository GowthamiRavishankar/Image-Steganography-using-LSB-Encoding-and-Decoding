/*
Project Name : Steganography Image using LSB
File Name    : main.c
Language     : C
Description  :
    This is the main file of the Steganography Image using LSB. 
    Users can perform the following operations:
        -e : Encoding
        -d : Decoding
Submission Date : 25 - 02 - 2026
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "encode.h"
#include "decode.h"
#include "types.h"

OperationType check_operation(char *argv[])
{
    if (strcmp(argv[1], "-e") == 0)
    {
        return e_encode;
    }
    else if (strcmp(argv[1], "-d") == 0)
    {
        return e_decode;
    }
    else
    {
        return e_unsupported;
    }
}

int main(int argc, char *argv[])
{
    if (argc <= 2)
    {
        printf("ERROR: Invalid arguments\n");
        return 1;
    }

    OperationType op = check_operation(argv);
    DecodeInfo decInfo;
    EncodeInfo encInfo;

    if (op == e_encode)
    {
        printf("INFO: Encoding selected\n");

        if (read_and_validate_encode_args(argv, &encInfo) == e_failure)
        {
            printf("ERROR: Argument validation failed\n");
            return 1;
        }

        if (do_encoding(&encInfo) == e_success)
        {
            printf("SUCCESS: Encoding completed!\n");
        }
        else
        {
            printf("ERROR: Encoding failed\n");
        }
    }
    else if (op == e_decode)
    {
        printf("INFO: Decoding selected\n");

        if (read_and_validate_decode_args(argv, &decInfo) == e_failure)
        {
            printf("ERROR: Argument validation failed\n");
            return 1;
        }

        if (do_decoding(&decInfo) == e_success)
        {
            printf("SUCCESS: Decoding completed!\n");
        }
        else
        {
            printf("ERROR: Decoding failed\n");
        }
    }
    else
    {
        printf("ERROR: Unsupported operation\n");
    }

    return 0;
}

