/*
 *	                         .d8888b.    o    .d8888b.                         
 *	                        d88P  Y88b  d8b  d88P  Y88b                        
 *	                        888    888 d888b        888                        
 *	                        888       d8P"Y8b     .d88P                        
 *	                        888               .od888P"                         
 *	                        888    888       d88P"                             
 *	                        Y88b  d88P       888"                              
 *	                         "Y8888P"        888888888                         
 *	 Copyright (C) 2024-2025, Matthew E. Majfud-Wilinski. All Rights Reserved. 
 */

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

#include <string.h>
#include <inttypes.h>

#include <csqc/endl.h>
#include <csqc/numeric.h>

/* ... */
int main(int argc, const char *argv[])
{
/* ... */
	csqc_numeric_uintmax_t l_argument_string_buffer_size = 0;

/* ... */
	csqc_numeric_char8_t **ppl_argument_string_buffer = NULL;

/* ... */
	l_argument_string_buffer_size = (csqc_numeric_uintmax_t)argc;

/* ... */
	ppl_argument_string_buffer = (csqc_numeric_char8_t **)argv;

/* ... */
	csqc_numeric_char8_t *pl_source_file_name_string = NULL;

/* ... */
	csqc_numeric_char8_t *pl_output_file_name_string = NULL;

/* ... */
	FILE *pl_source_file_handle = NULL;

/* ... */
	FILE *pl_output_file_handle = NULL;

/* ... */
	csqc_numeric_uintmax_t l_source_file_size = 0;

/* ... */
	csqc_numeric_uint8_t *pl_source_file_buffer = NULL;

/* ... */
	csqc_numeric_uintmax_t l_output_file_size = 0;

/* ... */
	csqc_numeric_uint8_t *pl_output_file_buffer = NULL;

/* ... */
	csqc_numeric_uint_t l_i = 1;

/* ... */
	while(l_i < l_argument_string_buffer_size)
	{
/* ... */
		const csqc_numeric_char8_t *pl_argument_string = ppl_argument_string_buffer[l_i];

/* ... */
		const csqc_numeric_char8_t *pl_value_string = (l_i + 1 < l_argument_string_buffer_size) ? ppl_argument_string_buffer[l_i + 1] : NULL;

/* ... */
		if(pl_value_string == NULL)
		{
/* ... */
			l_i++;

/* ... */
			continue;
		}

/* ... */
		if(strcmp("-c", (char *)pl_argument_string) == 0) pl_source_file_name_string = (csqc_numeric_char8_t *)pl_value_string;
		else if(strcmp("-S", (char *)pl_argument_string) == 0) pl_output_file_name_string = (csqc_numeric_char8_t *)pl_value_string;

/* ... */
		l_i += 2;
	}

/* ... */
	pl_source_file_handle = fopen((char *)pl_source_file_name_string, "rb");

/* ... */
	if(pl_source_file_handle == NULL)
	{
/* ... */
		fprintf(stderr, "error: Could not open the file `%s` for reading!" ENDL, pl_source_file_name_string);

/* ... */
		return -1;
	}

/* ... */
	fseek(pl_source_file_handle, 0, SEEK_END);

/* ... */
	l_source_file_size = (csqc_numeric_uintmax_t)ftell(pl_source_file_handle);

/* ... */
	fseek(pl_source_file_handle, 0, SEEK_SET);

/* ... */
	pl_source_file_buffer = (csqc_numeric_uint8_t *)malloc((size_t)l_source_file_size * sizeof(csqc_numeric_uint8_t));

/* ... */
	if(pl_source_file_buffer == NULL)
	{
/* ... */
		fprintf(stderr, "error: Could not allocate memory for storing the contents of file `%s` in memory!" ENDL, pl_source_file_name_string);

/* ... */
		return -1;
	}

/* ... */
	fread(pl_source_file_buffer, sizeof(csqc_numeric_uint8_t), (size_t)l_source_file_size, pl_source_file_handle);

/* ... */
	fclose(pl_source_file_handle);

/* ... */
	fprintf(stderr, "debug: Read %ju bytes from file `%s`." ENDL, l_source_file_size, pl_source_file_name_string);

/* ... */
	free(pl_source_file_buffer);

/* ... */
	l_source_file_size = 0;

/* ... */
	pl_output_file_handle = fopen((char *)pl_output_file_name_string, "wb");

/* ... */
	if(pl_output_file_handle == NULL)
	{
/* ... */
		fprintf(stderr, "error: Could not open the file `%s` for writing!" ENDL, pl_output_file_name_string);

/* ... */
		return -1;
	}

/* ... */
	fclose(pl_output_file_handle);

/* ... */
	return 0;
}