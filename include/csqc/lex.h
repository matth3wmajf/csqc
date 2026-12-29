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

#pragma once

#include <math.h>

#include <csqc/numeric.h>

/* ... */
enum
{
	CSQC_TOKEN_PREFIX_CHARACTER_LITERAL = 0b0001,
	CSQC_TOKEN_PREFIX_INTEGER_LITERAL = 0b0010,
	CSQC_TOKEN_PREFIX_STRING_LITERAL = 0b0011,
	CSQC_TOKEN_PREFIX_IDENTIFIER = 0b0100,
	CSQC_TOKEN_PREFIX_KEYWORD = 0b0101,
	CSQC_TOKEN_PREFIX_SYMBOL = 0b0110
};

/* ... */
enum
{
	CSQC_TOKEN_SUBTYPE_SIGNED = 0b0,
	CSQC_TOKEN_SUBTYPE_UNSIGNED = 0b1
};

/* ... */
enum
{
	CSQC_TOKEN_SUBTYPE_INT = 0b000
};

/* ... */
enum
{
	CSQC_TOKEN_SUBTYPE_CHAR = 0b0000,
	CSQC_TOKEN_SUBTYPE_WCHAR = 0b0001
};

/* ... */
enum
{
	CSQC_TOKEN_SUBTYPE_STRING = 0b0000,
	CSQC_TOKEN_SUBTYPE_WSTRING = 0b0001
};

/* ... */
enum
{
	CSQC_TOKEN_TYPE_INT_LITERAL = (CSQC_TOKEN_PREFIX_INTEGER_LITERAL << 4) | ((CSQC_TOKEN_SUBTYPE_SIGNED & 0x01) << 3) | (CSQC_TOKEN_SUBTYPE_INT & 0x07)
};

/* ... */
enum
{
	CSQC_TOKEN_TYPE_CHARACTER_LITERAL = (CSQC_TOKEN_PREFIX_CHARACTER_LITERAL << 4) | (CSQC_TOKEN_SUBTYPE_CHAR & 0xF),
	CSQC_TOKEN_TYPE_WCHARACTER_LITERAL = (CSQC_TOKEN_PREFIX_CHARACTER_LITERAL << 4) | (CSQC_TOKEN_SUBTYPE_WCHAR & 0xF)
};

/* ... */
enum
{
	CSQC_TOKEN_TYPE_STRING_LITERAL = (CSQC_TOKEN_PREFIX_STRING_LITERAL << 4) | (CSQC_TOKEN_SUBTYPE_STRING & 0xF),
	CSQC_TOKEN_TYPE_WSTRING_LITERAL = (CSQC_TOKEN_PREFIX_STRING_LITERAL << 4) | (CSQC_TOKEN_SUBTYPE_WSTRING & 0xF)
};

/* ... */
enum
{
	CSQC_TOKEN_TYPE_IDENTIFIER = (CSQC_TOKEN_PREFIX_IDENTIFIER << 4) | (0b0000 & 0xF)
};

/* ... */
enum
{
	CSQC_TOKEN_TYPE_KEYWORD = (CSQC_TOKEN_PREFIX_KEYWORD << 4) | (0b0000 & 0xF)
};

/* ... */
enum
{
	CSQC_TOKEN_TYPE_SYMBOL = (CSQC_TOKEN_PREFIX_SYMBOL << 4) | (0b0000 & 0xF)
};

/* ... */
enum
{
	CSQC_KEYWORD_BREAK,
	CSQC_KEYWORD_CASE,
	CSQC_KEYWORD_BYTE,
	CSQC_KEYWORD_CONST,
	CSQC_KEYWORD_CONTINUE,
	CSQC_KEYWORD_DEFAULT,
	CSQC_KEYWORD_DO,
	CSQC_KEYWORD_ELSE,
	CSQC_KEYWORD_ENUM,
	CSQC_KEYWORD_EXTERN,
	CSQC_KEYWORD_FOR,
	CSQC_KEYWORD_GOTO,
	CSQC_KEYWORD_IF,
	CSQC_KEYWORD_REGISTER,
	CSQC_KEYWORD_RETURN,
	CSQC_KEYWORD_SIZEOF,
	CSQC_KEYWORD_STATIC,
	CSQC_KEYWORD_STRUCT,
	CSQC_KEYWORD_SWITCH,
	CSQC_KEYWORD_TYPEDEF,
	CSQC_KEYWORD_UNION,
	CSQC_KEYWORD_UNSIGNED,
	CSQC_KEYWORD_SIGNED,
	CSQC_KEYWORD_VOID,
	CSQC_KEYWORD_VOLATILE,
	CSQC_KEYWORD_WHILE
};

/* ... */
enum
{
	CSQC_SYMBOL_MULTIPLY_ASSIGN,
	CSQC_SYMBOL_DIVIDE_ASSIGN,
	CSQC_SYMBOL_MODULO_ASSIGN,
	CSQC_SYMBOL_ADDITION_ASSIGN,
	CSQC_SYMBOL_SUBTRACTION_ASSIGN,
	CSQC_SYMBOL_LEFT_SHIFT_ASSIGN,
	CSQC_SYMBOL_RIGHT_SHIFT_ASSIGN,
	CSQC_SYMBOL_BITWISE_AND_ASSIGN,
	CSQC_SYMBOL_BITWISE_XOR_ASSIGN,
	CSQC_SYMBOL_BITWISE_OR_ASSIGN,
	CSQC_SYMBOL_ARROW,
	CSQC_SYMBOL_INCREMENT,
	CSQC_SYMBOL_DECREMENT,
	CSQC_SYMBOL_ELLIPSIS,
	CSQC_SYMBOL_EQUAL_TO,
	CSQC_SYMBOL_NOT_EQUAL_TO,
	CSQC_SYMBOL_LESS_THAN_OR_EQUAL_TO,
	CSQC_SYMBOL_GREATER_THAN_OR_EQUAL_TO,
	CSQC_SYMBOL_LOGICAL_AND,
	CSQC_SYMBOL_LOGICAL_OR,
	CSQC_SYMBOL_LEFT_SHIFT,
	CSQC_SYMBOL_RIGHT_SHIFT,
	CSQC_SYMBOL_ADD,
	CSQC_SYMBOL_SUBTRACT,
	CSQC_SYMBOL_MULTIPLY,
	CSQC_SYMBOL_DIVIDE,
	CSQC_SYMBOL_ASSIGN,
	CSQC_SYMBOL_LESS_THAN,
	CSQC_SYMBOL_GREATER_THAN,
	CSQC_SYMBOL_LOGICAL_NOT,
	CSQC_SYMBOL_BITWISE_AND,
	CSQC_SYMBOL_BITWISE_OR,
	CSQC_SYMBOL_BITWISE_XOR,
	CSQC_SYMBOL_BITWISE_NOT,
	CSQC_SYMBOL_OPEN_PARENTHESIS,
	CSQC_SYMBOL_CLOSE_PARENTHESIS,
	CSQC_SYMBOL_OPEN_BRACE,
	CSQC_SYMBOL_CLOSE_BRACE,
	CSQC_SYMBOL_OPEN_BRACKET,
	CSQC_SYMBOL_CLOSE_BRACKET,
	CSQC_SYMBOL_SEMICOLON,
	CSQC_SYMBOL_COMMA,
	CSQC_SYMBOL_PERIOD,
	CSQC_SYMBOL_MODULO,
	CSQC_SYMBOL_CONDITIONAL,
	CSQC_SYMBOL_COLON
};

/* ... */
typedef struct
{
/* ... */
	csqc_numeric_uint_t t_type;

/* ... */
	union
	{
/* ... */
		csqc_numeric_char8_t t_char_value;

/* ... */
		csqc_numeric_char32_t t_wchar_value;

/* ... */
		struct
		{
/* ... */
			csqc_numeric_uintmax_t t_value_buffer_size;

/* ... */
			csqc_numeric_char8_t *pt_value_buffer;
		} t_string8_value;

/* ... */
		struct
		{
/* ... */
			csqc_numeric_uintmax_t t_value_buffer_size;

/* ... */
			csqc_numeric_char32_t *pt_value_buffer;
		} t_string32_value;

/* ... */
		csqc_numeric_uint_t t_keyword_value;

/* ... */
		csqc_numeric_uint_t t_symbol_value;

/* ... */
		struct
		{
/* ... */
			csqc_numeric_uintmax_t t_value_buffer_size;

/* ... */
			csqc_numeric_uint8_t *pt_value_buffer;
		} t_int_value;

/* ... */
		struct
		{
/* ... */
			csqc_numeric_uintmax_t t_value_buffer_size;

/* ... */
			csqc_numeric_char8_t *pt_value_buffer;
		} t_identifier_value;
	};
} csqc_token_t;

/* ... */
extern const csqc_numeric_char8_t *pg_keyword_string_buffer[];

/* ... */
extern const csqc_numeric_char8_t *pg_symbol_string_buffer[];

/* ... */
int csqc_lex_main(csqc_numeric_uintmax_t *pt_memory_buffer_size, csqc_numeric_uint8_t **ppt_memory_buffer, csqc_numeric_uintmax_t t_input_source_buffer_size, csqc_numeric_uint8_t *pt_input_source_buffer, csqc_numeric_uintmax_t *pt_output_token_buffer_size, csqc_token_t **ppt_output_token_buffer);