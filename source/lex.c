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
#include <stdlib.h>

#include <string.h>

#include <csqc/lex.h>
#include <csqc/endl.h>
#include <csqc/numeric.h>

/* ... */
const csqc_numeric_char8_t *pg_keyword_string_buffer[] = {
	(csqc_numeric_char8_t *)"break",
	(csqc_numeric_char8_t *)"case",
	(csqc_numeric_char8_t *)"byte",
	(csqc_numeric_char8_t *)"const",
	(csqc_numeric_char8_t *)"continue",
	(csqc_numeric_char8_t *)"default",
	(csqc_numeric_char8_t *)"do",
	(csqc_numeric_char8_t *)"else",
	(csqc_numeric_char8_t *)"enum",
	(csqc_numeric_char8_t *)"extern",
	(csqc_numeric_char8_t *)"for",
	(csqc_numeric_char8_t *)"goto",
	(csqc_numeric_char8_t *)"if",
	(csqc_numeric_char8_t *)"register",
	(csqc_numeric_char8_t *)"return",
	(csqc_numeric_char8_t *)"sizeof",
	(csqc_numeric_char8_t *)"static",
	(csqc_numeric_char8_t *)"struct",
	(csqc_numeric_char8_t *)"switch",
	(csqc_numeric_char8_t *)"typedef",
	(csqc_numeric_char8_t *)"union",
	(csqc_numeric_char8_t *)"unsigned",
	(csqc_numeric_char8_t *)"signed",
	(csqc_numeric_char8_t *)"void",
	(csqc_numeric_char8_t *)"volatile",
	(csqc_numeric_char8_t *)"while"
};

/* ... */
const csqc_numeric_char8_t *pg_symbol_string_buffer[] = {
	(csqc_numeric_char8_t *)"*=",
	(csqc_numeric_char8_t *)"/=",
	(csqc_numeric_char8_t *)"%=",
	(csqc_numeric_char8_t *)"+=",
	(csqc_numeric_char8_t *)"-=",
	(csqc_numeric_char8_t *)"<<=",
	(csqc_numeric_char8_t *)">>=",
	(csqc_numeric_char8_t *)"&=",
	(csqc_numeric_char8_t *)"^=",
	(csqc_numeric_char8_t *)"|=",
	(csqc_numeric_char8_t *)"->",
	(csqc_numeric_char8_t *)"++",
	(csqc_numeric_char8_t *)"--",
	(csqc_numeric_char8_t *)"...",
	(csqc_numeric_char8_t *)"==",
	(csqc_numeric_char8_t *)"!=",
	(csqc_numeric_char8_t *)"<=",
	(csqc_numeric_char8_t *)">=",
	(csqc_numeric_char8_t *)"&&",
	(csqc_numeric_char8_t *)"||",
	(csqc_numeric_char8_t *)"<<",
	(csqc_numeric_char8_t *)">>",
	(csqc_numeric_char8_t *)"+",
	(csqc_numeric_char8_t *)"-",
	(csqc_numeric_char8_t *)"*",
	(csqc_numeric_char8_t *)"/",
	(csqc_numeric_char8_t *)"=",
	(csqc_numeric_char8_t *)"<",
	(csqc_numeric_char8_t *)">",
	(csqc_numeric_char8_t *)"!",
	(csqc_numeric_char8_t *)"&",
	(csqc_numeric_char8_t *)"|",
	(csqc_numeric_char8_t *)"^",
	(csqc_numeric_char8_t *)"~",
	(csqc_numeric_char8_t *)"(",
	(csqc_numeric_char8_t *)")",
	(csqc_numeric_char8_t *)"{",
	(csqc_numeric_char8_t *)"}",
	(csqc_numeric_char8_t *)"[",
	(csqc_numeric_char8_t *)"]",
	(csqc_numeric_char8_t *)";",
	(csqc_numeric_char8_t *)",",
	(csqc_numeric_char8_t *)".",
	(csqc_numeric_char8_t *)"%",
	(csqc_numeric_char8_t *)"?",
	(csqc_numeric_char8_t *)":"
};

/* ... */
int csqc_lex_main(csqc_numeric_uintmax_t *pt_memory_buffer_size, csqc_numeric_uint8_t **ppt_memory_buffer, csqc_numeric_uintmax_t t_input_source_buffer_size, csqc_numeric_uint8_t *pt_input_source_buffer, csqc_numeric_uintmax_t *pt_output_token_buffer_size, csqc_token_t **ppt_output_token_buffer)
{
/* ... */
	csqc_numeric_uintmax_t l_i = 0;

/* ... */
	while(l_i < t_input_source_buffer_size)
	{
/* ... */
		if(pt_input_source_buffer[l_i] == ' ' || pt_input_source_buffer[l_i] == '\t' || pt_input_source_buffer[l_i] == '\f' || pt_input_source_buffer[l_i] == '\v' || pt_input_source_buffer[l_i] == '\n' || pt_input_source_buffer[l_i] == '\r')
		{
/* ... */
			l_i++;

/* ... */
			continue;
		}

/* ... */
		csqc_numeric_uint_t l_processed_token_count = 0;

/* ... */
		for(csqc_numeric_uintmax_t l_j = 0; l_j < sizeof(pg_keyword_string_buffer) / sizeof(pg_keyword_string_buffer[0]); l_j++)
		{
/* ... */
			csqc_numeric_char8_t l_delimiter = pt_input_source_buffer[l_i + strlen((const char *)pg_keyword_string_buffer[l_j])];

/* ... */
			if(l_i + strlen((const char *)pg_keyword_string_buffer[l_j]) <= t_input_source_buffer_size && strncmp((const char *)pg_keyword_string_buffer[l_j], (const char *)pt_input_source_buffer + l_i, strlen((const char *)pg_keyword_string_buffer[l_j])) == 0 && (l_i + strlen((const char *)pg_keyword_string_buffer[l_j]) == t_input_source_buffer_size || !(((pt_input_source_buffer[l_i + strlen((const char *)pg_keyword_string_buffer[l_j])] >= 'a' && pt_input_source_buffer[l_i + strlen((const char *)pg_keyword_string_buffer[l_j])] <= 'z') || (pt_input_source_buffer[l_i + strlen((const char *)pg_keyword_string_buffer[l_j])] >= 'A' && pt_input_source_buffer[l_i + strlen((const char *)pg_keyword_string_buffer[l_j])] <= 'Z') || (pt_input_source_buffer[l_i + strlen((const char *)pg_keyword_string_buffer[l_j])] >= '0' && pt_input_source_buffer[l_i + strlen((const char *)pg_keyword_string_buffer[l_j])] <= '9')) || pt_input_source_buffer[l_i + strlen((const char *)pg_keyword_string_buffer[l_j])] == '_')))
			{
/* ... */
				(*pt_output_token_buffer_size)++;

/* ... */
				*ppt_output_token_buffer = realloc(*ppt_output_token_buffer, *pt_output_token_buffer_size * sizeof(csqc_token_t));

/* ... */
				(*ppt_output_token_buffer)[(*pt_output_token_buffer_size) - 1].t_type = CSQC_TOKEN_TYPE_KEYWORD;

/* ... */
				(*ppt_output_token_buffer)[(*pt_output_token_buffer_size) - 1].t_keyword_value = l_j;

/* ... */
				l_i += strlen((const char *)pg_keyword_string_buffer[l_j]);

/* ... */
				l_processed_token_count = 1;

/* ... */
				break;
			}
		}

/* ... */
		if(l_processed_token_count) continue;

/* ... */
		for(csqc_numeric_uintmax_t l_j = 0; l_j < sizeof(pg_symbol_string_buffer) / sizeof(pg_symbol_string_buffer[0]); l_j++)
		{
/* ... */
			if(l_i + strlen((const char *)pg_symbol_string_buffer[l_j]) <= t_input_source_buffer_size && strncmp((const char *)pg_symbol_string_buffer[l_j], (const char *)pt_input_source_buffer + l_i, strlen((const char *)pg_symbol_string_buffer[l_j])) == 0)
			{
/* ... */
				(*pt_output_token_buffer_size)++;

/* ... */
				*ppt_output_token_buffer = realloc(*ppt_output_token_buffer, *pt_output_token_buffer_size * sizeof(csqc_token_t));

/* ... */
				(*ppt_output_token_buffer)[(*pt_output_token_buffer_size) - 1].t_type = CSQC_TOKEN_TYPE_SYMBOL;

/* ... */
				(*ppt_output_token_buffer)[(*pt_output_token_buffer_size) - 1].t_symbol_value = l_j;

/* ... */
				l_i += strlen((const char *)pg_symbol_string_buffer[l_j]);

/* ... */
				l_processed_token_count = 1;

/* ... */
				break;
			}
		}

/* ... */
		if(l_processed_token_count) continue;

/* ... */
		if(pt_input_source_buffer[l_i] >= '0' && pt_input_source_buffer[l_i] <= '9')
		{
/* ... */
			csqc_numeric_uintmax_t l_j = l_i;

/* ... */
			while(l_j < t_input_source_buffer_size && pt_input_source_buffer[l_j] >= '0' && pt_input_source_buffer[l_j] <= '9') l_j++;

/* ... */
			csqc_numeric_uintmax_t l_number_string_length = l_j - l_i;

/* ... */
			csqc_numeric_char8_t *pl_number_string = malloc(l_number_string_length + 1);

/* ... */
			memcpy(pl_number_string, pt_input_source_buffer + l_i, l_number_string_length);

/* ... */
			pl_number_string[l_number_string_length] = '\0';
			
/* ... */
			csqc_numeric_uintmax_t l_digit_buffer_size = l_number_string_length;

/* ... */
			csqc_numeric_uint8_t *pl_digit_buffer = malloc(l_digit_buffer_size);

/* ... */
			for(csqc_numeric_uintmax_t l_k = 0; l_k < l_number_string_length; l_k++) pl_digit_buffer[l_k] = pl_number_string[l_k] - '0';

/* ... */
			free(pl_number_string);

/* ... */
			csqc_numeric_uint8_t *pl_byte_buffer = NULL;

/* ... */
			csqc_numeric_uintmax_t l_byte_buffer_size = 0;

/* ... */
			while(l_digit_buffer_size > 0)
			{
/* ... */
				csqc_numeric_uintmax_t l_remainder = 0;

/* ... */
				csqc_numeric_uintmax_t l_next_digit_buffer_size = 0;

/* ... */
				csqc_numeric_uint8_t *pl_next_digit_buffer = malloc(l_digit_buffer_size);

/* ... */
				for(csqc_numeric_uintmax_t l_k = 0; l_k < l_digit_buffer_size; l_k++)
				{
/* ... */
					l_remainder = l_remainder * 10 + pl_digit_buffer[l_k];
					
/* ... */
					if(l_next_digit_buffer_size > 0 || (l_remainder / 256) > 0) pl_next_digit_buffer[l_next_digit_buffer_size++] = (csqc_numeric_uint8_t)(l_remainder / 256);

/* ... */
					l_remainder %= 256;
				}

/* ... */
				l_byte_buffer_size++;

/* ... */
				pl_byte_buffer = realloc(pl_byte_buffer, l_byte_buffer_size);

/* ... */
				pl_byte_buffer[l_byte_buffer_size - 1] = (csqc_numeric_uint8_t)l_remainder;

/* ... */
				free(pl_digit_buffer);

/* ... */
				pl_digit_buffer = pl_next_digit_buffer;

/* ... */
				l_digit_buffer_size = l_next_digit_buffer_size;
			}

/* ... */
			free(pl_digit_buffer);
			
/* ... */
			for(csqc_numeric_uintmax_t l_k = 0; l_k < l_byte_buffer_size / 2; l_k++)
			{
/* ... */
				csqc_numeric_uint8_t l_temp = pl_byte_buffer[l_k];

/* ... */
				pl_byte_buffer[l_k] = pl_byte_buffer[l_byte_buffer_size - 1 - l_k];

/* ... */
				pl_byte_buffer[l_byte_buffer_size - 1 - l_k] = l_temp;
			}

/* ... */
			(*pt_output_token_buffer_size)++;

/* ... */
			*ppt_output_token_buffer = realloc(*ppt_output_token_buffer, *pt_output_token_buffer_size * sizeof(csqc_token_t));

/* ... */
			csqc_token_t *pl_token = &(*ppt_output_token_buffer)[(*pt_output_token_buffer_size) - 1];

/* ... */
			pl_token->t_type = CSQC_TOKEN_TYPE_INT_LITERAL;

/* ... */
			pl_token->t_int_value.t_value_buffer_size = l_byte_buffer_size;

/* ... */
			*ppt_memory_buffer = realloc(*ppt_memory_buffer, (*pt_memory_buffer_size) + l_byte_buffer_size);

/* ... */
			pl_token->t_int_value.pt_value_buffer = (*ppt_memory_buffer) + (*pt_memory_buffer_size);

/* ... */
			memcpy(pl_token->t_int_value.pt_value_buffer, pl_byte_buffer, l_byte_buffer_size);

/* ... */
			*pt_memory_buffer_size += l_byte_buffer_size;

/* ... */
			free(pl_byte_buffer);

/* ... */
			l_i = l_j;

/* ... */
			continue;
		}

/* ... */
		if(pt_input_source_buffer[l_i] == '\'')
		{
/* ... */
			l_i++;

/* ... */
			csqc_numeric_char8_t l_character;

/* ... */
			if(pt_input_source_buffer[l_i] == '\\')
			{
/* ... */
				l_i++;

/* ... */
				switch(pt_input_source_buffer[l_i])
				{
/* ... */
				case 'n': l_character = '\n'; break;

/* ... */
				case 't': l_character = '\t'; break;

/* ... */
				case 'r': l_character = '\r'; break;

/* ... */
				case '\\': l_character = '\\'; break;

/* ... */
				case '\'': l_character = '\''; break;

/* ... */
				default: return -1;
				}
			}
			else l_character = pt_input_source_buffer[l_i];

/* ... */
			l_i++;

/* ... */
			if(pt_input_source_buffer[l_i] != '\'')
			{
/* ... */
				fprintf(stderr, "error: Encountered unterminated character literal!" ENDL);

/* ... */
				return -1;
			}

/* ... */
			(*pt_output_token_buffer_size)++;

/* ... */
			*ppt_output_token_buffer = realloc(*ppt_output_token_buffer, *pt_output_token_buffer_size * sizeof(csqc_token_t));

/* ... */
			(*ppt_output_token_buffer)[(*pt_output_token_buffer_size) - 1].t_type = CSQC_TOKEN_TYPE_CHARACTER_LITERAL;

/* ... */
			(*ppt_output_token_buffer)[(*pt_output_token_buffer_size) - 1].t_char_value = l_character;
			
/* ... */
			l_i++;

/* ... */
			continue;
		}

/* ... */
		if(pt_input_source_buffer[l_i] == '"')
		{
/* ... */
			l_i++;

/* ... */
			csqc_numeric_uintmax_t l_string_start_offset = *pt_memory_buffer_size;
			csqc_numeric_uintmax_t l_string_length = 0;

/* ... */
			while(pt_input_source_buffer[l_i] != '"' && pt_input_source_buffer[l_i] != '\0')
			{
/* ... */
				csqc_numeric_char8_t l_character;

/* ... */
				if(pt_input_source_buffer[l_i] == '\\')
				{
/* ... */
					l_i++;

/* ... */
					switch(pt_input_source_buffer[l_i])
					{
/* ... */
					case 'n': l_character = '\n'; break;
/* ... */
					case 't': l_character = '\t'; break;
/* ... */
					case 'r': l_character = '\r'; break;
/* ... */
					case '\\': l_character = '\\'; break;
/* ... */
					case '"': l_character = '"'; break;
/* ... */
					default: return -1;
					}
				}
				else l_character = pt_input_source_buffer[l_i];

/* ... */
				*ppt_memory_buffer = realloc(*ppt_memory_buffer, (*pt_memory_buffer_size) + 1);

/* ... */
				(*ppt_memory_buffer)[*pt_memory_buffer_size] = l_character;

/* ... */
				(*pt_memory_buffer_size)++;

/* ... */
				l_string_length++;

/* ... */
				l_i++;
			}

/* ... */
			if(pt_input_source_buffer[l_i] != '"')
			{
/* ... */
				fprintf(stderr, "error: Encountered an unterminated string literal!" ENDL);

/* ... */
				return -1;
			}

/* ... */
			(*pt_output_token_buffer_size)++;

/* ... */
			*ppt_output_token_buffer = realloc(*ppt_output_token_buffer, *pt_output_token_buffer_size * sizeof(csqc_token_t));

/* ... */
			csqc_token_t *pl_token = &(*ppt_output_token_buffer)[(*pt_output_token_buffer_size) - 1];

/* ... */
			pl_token->t_type = CSQC_TOKEN_TYPE_STRING_LITERAL;

/* ... */
			pl_token->t_string8_value.pt_value_buffer = (csqc_numeric_char8_t *)(*ppt_memory_buffer) + l_string_start_offset;

/* ... */
			pl_token->t_string8_value.t_value_buffer_size = l_string_length;

/* ... */
			l_i++;

/* ... */
			continue;
		}
		else if((pt_input_source_buffer[l_i] >= 'a' && pt_input_source_buffer[l_i] <= 'z') || (pt_input_source_buffer[l_i] >= 'A' && pt_input_source_buffer[l_i] <= 'Z') || pt_input_source_buffer[l_i] == '_')
		{
/* ... */
			csqc_numeric_uintmax_t l_j = l_i;
			
/* ... */
			while(l_j < t_input_source_buffer_size && ((pt_input_source_buffer[l_j] >= 'a' && pt_input_source_buffer[l_j] <= 'z') || (pt_input_source_buffer[l_j] >= 'A' && pt_input_source_buffer[l_j] <= 'Z') || (pt_input_source_buffer[l_j] >= '0' && pt_input_source_buffer[l_j] <= '9') || pt_input_source_buffer[l_j] == '_')) l_j++;

/* ... */
			(*pt_output_token_buffer_size)++;

/* ... */
			*ppt_output_token_buffer = realloc(*ppt_output_token_buffer, *pt_output_token_buffer_size * sizeof(csqc_token_t));

/* ... */
			csqc_token_t *pl_token = &(*ppt_output_token_buffer)[(*pt_output_token_buffer_size) - 1];

/* ... */
			pl_token->t_type = CSQC_TOKEN_TYPE_IDENTIFIER;

/* ... */
			pl_token->t_identifier_value.t_value_buffer_size = (l_j - l_i) * sizeof(csqc_numeric_char8_t);

/* ... */
			*ppt_memory_buffer = realloc(*ppt_memory_buffer, (*pt_memory_buffer_size) + pl_token->t_identifier_value.t_value_buffer_size);

/* ... */
			pl_token->t_identifier_value.pt_value_buffer = (csqc_numeric_char8_t*)((*ppt_memory_buffer) + (*pt_memory_buffer_size));

/* ... */
			*pt_memory_buffer_size += pl_token->t_identifier_value.t_value_buffer_size;

/* ... */
			for(csqc_numeric_uintmax_t l_k = 0; l_k < (l_j - l_i); l_k++) pl_token->t_identifier_value.pt_value_buffer[l_k] = pt_input_source_buffer[l_i + l_k];

/* ... */
			l_i = l_j;
		}
		else
		{
/* ... */
			fprintf(stderr, "error: Unexpected character '%c'!" ENDL, pt_input_source_buffer[l_i]);

/* ... */
			l_i++;

/* ... */
			continue;
		}
	}

/* ... */
	return 0;
}