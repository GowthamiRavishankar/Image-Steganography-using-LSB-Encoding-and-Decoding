**Image Steganography using LSB Encoding and Decoding**

**Overview**

This project implements Image Steganography using the Least Significant Bit (LSB) technique in Embedded C. 
The application hides a secret text message inside a BMP image without visibly changing the original image. 
The hidden message can later be extracted using the decoding process.

**Features**
Encode secret text into a BMP image
Decode hidden text from the encoded image
Preserves original image quality
Supports command line arguments
Uses bitwise operations for data embedding and extraction


**Technologies Used**
Embedded C
File Handling
Bitwise Operations
Pointers
Functions
Makefiles
Command Line Arguments

**Project Structure**

├── encode.c
├── decode.c
├── common.h
├── encode.h
├── decode.h
├── test.bmp
├── secret.txt
├── stego.bmp
├── Makefile
└── README.md

**Working Principle**

Encoding Process:
1. Read the source BMP image
2. Read the secret text file
3. Encode the size of the secret data
4. Embed secret text into the LSB of image bytes
5. Generate encoded output image
   
Decoding Process:
1. Read the encoded BMP image
2. Extract hidden data length
3. Decode secret text bit by bit
4. Store recovered message into output file

**Challenges Faced**
1. Understanding BMP image headers and pixel structure
2. Implementing bitwise manipulation for encoding and decoding
3. Preserving image quality after data embedding
4. Handling file operations efficiently

**Learnings**
1. Practical understanding of steganography concepts
2. Improved knowledge of bitwise operations
3. Experience with binary file handling in C
4. Enhanced debugging and problem-solving skills

**Future Enhancements**
Support for multiple image formats
Password-protected encoding
GUI-based implementation
Audio and video steganography support


**Author**
Gowthami R
Embedded Systems & Software Development Enthusiast
