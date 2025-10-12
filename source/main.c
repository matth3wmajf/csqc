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

#include <csqc/lex.h>
#include <csqc/endl.h>
#include <csqc/parse.h>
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
	csqc_numeric_uintmax_t l_memory_buffer_size = 0;

/* ... */
	csqc_numeric_uint8_t *pl_memory_buffer = NULL;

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
	pl_source_file_buffer = (csqc_numeric_uint8_t *)malloc((csqc_numeric_uintmax_t)l_source_file_size * sizeof(csqc_numeric_uint8_t) + 1);

/* ... */
	if(pl_source_file_buffer == NULL)
	{
/* ... */
		fprintf(stderr, "error: Could not allocate memory for storing the contents of file `%s` in memory!" ENDL, pl_source_file_name_string);

/* ... */
		return -1;
	}

/* ... */
	fread(pl_source_file_buffer, sizeof(csqc_numeric_uint8_t), (csqc_numeric_uintmax_t)l_source_file_size, pl_source_file_handle);

/* ... */
	pl_source_file_buffer[l_source_file_size] = '\0';

/* ... */
	fclose(pl_source_file_handle);

/* ... */
	fprintf(stderr, "debug: Read %ju bytes from file `%s`." ENDL, l_source_file_size, pl_source_file_name_string);

/* ... */
	csqc_numeric_uintmax_t l_token_buffer_size = 0;

/* ... */
	csqc_token_t *pl_token_buffer = NULL;

/* ... */
	if(csqc_lex_main(&l_memory_buffer_size, &pl_memory_buffer, l_source_file_size, pl_source_file_buffer, &l_token_buffer_size, &pl_token_buffer) != 0)
	{
/* ... */
		fprintf(stderr, "error: An error occurred while performing a lexical analysis of the source file `%s`!" ENDL, pl_source_file_name_string);

/* ... */
		free(pl_source_file_buffer);

/* ... */
		return -1;
	}

/* ... */
	free(pl_source_file_buffer);

/* ... */
	fprintf(stderr, "debug: Lexical analysis finished, %ju token(s) discovered." ENDL, l_token_buffer_size);

/* ... */
	for(csqc_numeric_uintmax_t l_i = 0; l_i < l_token_buffer_size; l_i++)
	{
/* ... */
		csqc_token_t l_token = pl_token_buffer[l_i];

/* ... */
		switch (l_token.t_type >> 4)
		{
/* ... */
			case CSQC_TOKEN_PREFIX_KEYWORD:
			{
/* ... */
				fprintf(stderr, "debug: Token %ju is keyword `%.*s`." ENDL, l_i, (int)strlen((const char *)pg_keyword_string_buffer[l_token.t_keyword_value]), (const char *)pg_keyword_string_buffer[l_token.t_keyword_value]);

/* ... */
				break;
			}

/* ... */
			case CSQC_TOKEN_PREFIX_SYMBOL:
			{
/* ... */
				fprintf(stderr, "debug: Token %ju is symbol `%.*s`." ENDL, l_i, (int)strlen((const char *)pg_symbol_string_buffer[l_token.t_symbol_value]), (const char *)pg_symbol_string_buffer[l_token.t_symbol_value]);

/* ... */
				break;
			}

/* ... */
			case CSQC_TOKEN_PREFIX_INTEGER_LITERAL:
			{
/* ... */
				fprintf(stderr, "debug: Token %ju is integer `0x", l_i);

/* ... */
				for(csqc_numeric_uintmax_t l_j = 0; l_j < l_token.t_int_value.t_value_buffer_size; l_j++) printf("%02X", l_token.t_int_value.pt_value_buffer[l_j]);

/* ... */
				fprintf(stderr, "`." ENDL);

/* ... */
				break;
			}

/* ... */
			case CSQC_TOKEN_PREFIX_CHARACTER_LITERAL:
			{
/* ... */
				fprintf(stderr, "debug: Token %ju is character `%c`." ENDL, l_i, l_token.t_char_value);

/* ... */
				break;
			}

/* ... */
			case CSQC_TOKEN_PREFIX_STRING_LITERAL:
			{
/* ... */
				fprintf(stderr, "debug: Token %ju is string `%.*s`." ENDL, l_i, (int)l_token.t_string8_value.t_value_buffer_size, (const char *)l_token.t_string8_value.pt_value_buffer);

/* ... */
				break;
			}

/* ... */
			case CSQC_TOKEN_PREFIX_IDENTIFIER:
			{
/* ... */
				fprintf(stderr, "debug: Token %ju is identifier `%.*s`." ENDL, l_i, (int)l_token.t_identifier_value.t_value_buffer_size, (const char *)l_token.t_identifier_value.pt_value_buffer);

/* ... */
				break;
			}

/* ... */
			default:
			{
/* ... */
				fprintf(stderr, "debug: Token %ju is unknown." ENDL, l_i);

/* ... */
				break;
			}
		}
	}

/* ... */
	if(csqc_parse_main(&l_memory_buffer_size, &pl_memory_buffer, l_token_buffer_size, pl_token_buffer) != 0)
	{
/* ... */
		fprintf(stderr, "error: An error occurred while performing a parsing of the source file `%s`!" ENDL, pl_source_file_name_string);

/* ... */
		return -1;
	}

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
	free(pl_memory_buffer);

/* ... */
	free(pl_token_buffer);

/* ... */
	return 0;
}