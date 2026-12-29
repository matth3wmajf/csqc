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

#include <csqc/lex.h>
#include <csqc/numeric.h>

/* ... */
int csqc_parse_rule_abstract_declarator(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_additive_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_additive_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_and_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_and_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_assignment_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_assignment_operator(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_cast_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_compound_statement(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_conditional_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_conditional_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_constant(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_constant_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_declaration(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_declaration_specifier(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_declarator(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_direct_abstract_declarator(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_direct_abstract_declarator_base(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_direct_abstract_declarator_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_direct_declarator(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_direct_declarator_base(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_direct_declarator_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_enum_specifier(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_enumerator(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_enumerator_list(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_enumerator_list_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_equality_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_equality_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_exclusive_or_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_exclusive_or_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_expression_statement(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_external_declaration(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_function_definition(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_inclusive_or_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_inclusive_or_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_init_declarator(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_initializer(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_initializer_list(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_initializer_list_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_iteration_statement(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_jump_statement(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_labeled_statement(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_logical_and_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_logical_and_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_logical_or_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_logical_or_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_multiplicative_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_multiplicative_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_parameter_declaration(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_parameter_list(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_parameter_list_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_parameter_type_list(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_pointer(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_postfix_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_postfix_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_primary_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_relational_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_relational_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_selection_statement(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_shift_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_shift_expression_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_specifier_qualifier(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_statement(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_storage_class_specifier(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_string(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_struct_declaration(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_struct_declarator(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_struct_declarator_list(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_struct_declarator_list_tail(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_struct_or_union(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_struct_or_union_specifier(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_translation_unit(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_type_name(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_type_qualifier(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_type_specifier(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_typedef_name(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_unary_expression(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_rule_unary_operator(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_character_literal(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_identifier(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_int_literal(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_break(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_byte(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_case(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_const(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_continue(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_default(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_do(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_else(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_enum(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_extern(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_for(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_goto(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_if(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_register(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_return(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_signed(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_sizeof(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_static(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_struct(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_switch(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_typedef(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_union(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_unsigned(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_void(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_volatile(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_keyword_while(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_string_literal(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_wcharacter_literal(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_wstring_literal(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_add(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_addition_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_arrow(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_bitwise_and(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_bitwise_and_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_bitwise_not(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_bitwise_or(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_bitwise_or_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_bitwise_xor(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_bitwise_xor_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_close_brace(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_close_bracket(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_close_parenthesis(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_colon(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_comma(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_conditional(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_decrement(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_divide(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_divide_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_ellipsis(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_equal_to(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_greater_than(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_greater_than_or_equal_to(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_increment(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_left_shift(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_left_shift_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_less_than(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_less_than_or_equal_to(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_logical_and(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_logical_not(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_logical_or(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_modulo(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_modulo_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_multiply(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_multiply_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_not_equal_to(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_open_brace(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_open_bracket(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_open_parenthesis(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_period(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_right_shift(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_right_shift_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_semicolon(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_subtract(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_token_symbol_subtraction_assign(const csqc_numeric_uintmax_t t_token_buffer_size, const csqc_token_t *pt_token_buffer, csqc_numeric_uintmax_t *pt_current_token_index, csqc_numeric_uint8_t **ppt_parser_memory_buffer, csqc_numeric_uintmax_t *pt_parser_memory_offset, csqc_numeric_uintmax_t *pt_parser_memory_capacity, csqc_numeric_uintmax_t **ppt_scope_stack_buffer, csqc_numeric_uintmax_t *pt_scope_stack_top, csqc_numeric_uintmax_t *pt_scope_stack_capacity);

/* ... */
int csqc_parse_main(csqc_numeric_uintmax_t *pt_memory_buffer_size, csqc_numeric_uint8_t **ppt_memory_buffer, csqc_numeric_uintmax_t t_token_buffer_size, csqc_token_t *pt_token_buffer);