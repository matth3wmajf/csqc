/*
 *	                         .d8888b.    o    .d8888b.                         
 *	                        d88P  Y88b  d8b  d88P  Y88b                        
 *	                        888    888 d888b        888                        
 *	                        888       d8P"Y8b     .d88P                        
 *	                        888               .od888P"                         
 *	                        888    888       d88P"                             
 *	                        Y88b  d88P       888"                              
 *	                         "Y8888P"        888888888                         
 *	 Copyright (C) 2024-2026, Matthew E. Majfud-Wilinski. All Rights Reserved. 
 */

#include <stdio.h>

#include <string.h>

#include <csqc/lex.h>
#include <csqc/endl.h>
#include <csqc/parse.h>
#include <csqc/numeric.h>

/* ... */
int csqc_parse_token_symbol_greater_than_or_equal_to(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity)
{
/* ... */
	csqc_numeric_uintmax_t l_current_token_index = *pt_current_token_index;

/* ... */
	if(l_current_token_index < t_token_buffer_size && pt_token_buffer[l_current_token_index].t_type == CSQC_TOKEN_TYPE_SYMBOL && pt_token_buffer[l_current_token_index].t_symbol_value == CSQC_SYMBOL_GREATER_THAN_OR_EQUAL_TO)
	{
/* ... */
		l_current_token_index++;

/* ... */
		*pt_current_token_index = l_current_token_index;

/* ... */
		return 0;
	}
	else
	{
/* ... */
		return -1;
	}

/* ... */
	*pt_current_token_index = l_current_token_index;

/* ... */
	return 0;
}
