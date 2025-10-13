# C²
## Overview
This repository consists of a compiler I've been writing (for some time now) representing a programming language I'm designing inspired by the C programming language. I've made a past attempt to write this compiler last year, and it ended with failure due to how messy the codebase was (and other external factors). Recently, I've attempted to start this project over again with the hopes of successfully creating a working compiler that can compile our language's code into machine-specific assembly this time.
## Grammar
In order to bring up my chances of success this time, I'll be designing a basic (but detailed) grammar specification that should explain our programming language more clearly, based on the original C programming language grammar.
```
<rule-translation-unit> ::= {<rule-external-declaration>}*
```
```
<rule-external-declaration> ::= <rule-function-definition> | <rule-declaration>
```
```
<rule-function-definition> ::= {<rule-declaration-specifier>}* <rule-declarator> {<rule-declaration>}* <rule-compound-statement>
```
```
<rule-declaration-specifier> ::= <rule-storage-class-specifier> | <rule-type-specifier> | <rule-type-qualifier>
```
```
<rule-storage-class-specifier> ::= "auto" | "register" | "static" | "extern" | "typedef"
```
```
<rule-type-specifier> ::= "void" | "byte" | "signed" | "unsigned" | <rule-struct-or-union-specifier> | <rule-enum-specifier> | <rule-typedef-name>
```
```
<rule-struct-or-union-specifier> ::= <rule-struct-or-union> <rule-identifier> "{" {<rule-struct-declaration>}+ "}" | <rule-struct-or-union> "{" {<rule-struct-declaration>}+ "}" | <rule-struct-or-union> <rule-identifier>
```
```
<rule-struct-or-union> ::= "struct" | "union"
```
```
<rule-struct-declaration> ::= {<rule-specifier-qualifier>}* <rule-struct-declarator-list>
```
```
<rule-specifier-qualifier> ::= <rule-type-specifier> | <rule-type-qualifier>
```
```
<rule-struct-declarator-list> ::= <rule-struct-declarator> <rule-struct-declarator-list-tail>
```
```
<rule-struct-declarator-list-tail> ::= "," <rule-struct-declarator> <rule-struct-declarator-list-tail> | ε
```
```
<rule-struct-declarator> ::= <rule-declarator> | <rule-declarator> ":" <rule-constant-expression> | ":" <rule-constant-expression>
```
```
<rule-declarator> ::= {<rule-pointer>}? <rule-direct-declarator>
```
```
<rule-pointer> ::= * {<rule-type-qualifier>}* {<rule-pointer>}?
```
```
<rule-type-qualifier> ::= "const" | "volatile"
```
```
<rule-direct-declarator> ::= <rule-direct-declarator-base> <rule-direct-declarator-tail>
```
```
<rule-direct-declarator-base> ::= <rule-identifier> | "(" <rule-declarator> ")"
```
```
<rule-direct-declarator-tail> ::= "[" {<rule-constant-expression>}? "]" <rule-direct-declarator-tail> | "(" <rule-parameter-type-list> ")" <rule-direct-declarator-tail> | "(" {<rule-identifier>}* ")" <rule-direct-declarator-tail> | ε
```
```
<rule-constant-expression> ::= <rule-conditional-expression>
```
```
<rule-conditional-expression> ::= <rule-logical-or-expression> <rule-conditional-expression-tail>
```
```
<rule-conditional-expression-tail> ::= "?" <rule-expression> ":" <rule-conditional-expression> | ε
```
```
<rule-logical-or-expression> ::= <rule-logical-and-expression> <rule-logical-or-expression-tail>
```
```
<rule-logical-or-expression-tail> ::= "||" <rule-logical-and-expression> <rule-logical-or-expression-tail> | ε
```
```
<rule-logical-and-expression> ::= <rule-inclusive-or-expression> <rule-logical-and-expression-tail>
```
```
<rule-logical-and-expression-tail> ::= "&&" <rule-inclusive-or-expression> <rule-logical-and-expression-tail> | ε
```
```
<rule-inclusive-or-expression> ::= <rule-exclusive-or-expression> <rule-inclusive-or-expression-tail>
```
```
<rule-inclusive-or-expression-tail> ::= "|" <rule-exclusive-or-expression> <rule-inclusive-or-expression-tail> | ε
```
```
<rule-exclusive-or-expression> ::= <rule-and-expression> <rule-exclusive-or-expression-tail>
```
```
<rule-exclusive-or-expression-tail> ::= "^" <rule-and-expression> <rule-exclusive-or-expression-tail> | ε
```
```
<rule-and-expression> ::= <rule-equality-expression> <rule-and-expression-tail>
```
```
<rule-and-expression-tail> ::= "&" <rule-equality-expression> <rule-and-expression-tail> | ε
```
```
<rule-equality-expression> ::= <rule-relational-expression> <rule-equality-expression-tail>
```
```
<rule-equality-expression-tail> ::= "==" <rule-relational-expression> <rule-equality-expression-tail> | "!=" <rule-relational-expression> <rule-equality-expression-tail> | ε
```
```
<rule-relational-expression> ::= <rule-shift-expression> <rule-relational-expression-tail>
```
```
<rule-relational-expression-tail> ::= "<" <rule-shift-expression> <rule-relational-expression-tail> | ">" <rule-shift-expression> <rule-relational-expression-tail> | "<=" <rule-shift-expression> <rule-relational-expression-tail> | ">=" <rule-shift-expression> <rule-relational-expression-tail> | ε
```
```
<rule-shift-expression> ::= <rule-additive-expression> <rule-shift-expression-tail>
```
```
<rule-shift-expression-tail> ::= "<<" <rule-additive-expression> <rule-shift-expression-tail> | ">>" <rule-additive-expression> <rule-shift-expression-tail> | ε
```
```
<rule-additive-expression> ::= <rule-multiplicative-expression> <rule-additive-expression-tail>
```
```
<rule-additive-expression-tail> ::= "+" <rule-multiplicative-expression> <rule-additive-expression-tail> | "-" <rule-multiplicative-expression> <rule-additive-expression-tail> | ε
```
```
<rule-multiplicative-expression> ::= <rule-cast-expression> <rule-multiplicative-expression-tail>
```
```
<rule-multiplicative-expression-tail> ::= "*" <rule-cast-expression> <rule-multiplicative-expression-tail> | "/" <rule-cast-expression> <rule-multiplicative-expression-tail> | "%" <rule-cast-expression> <rule-multiplicative-expression-tail> | ε
```
```
<rule-cast-expression> ::= <rule-unary-expression> | "(" <rule-type-name> ")" <rule-cast-expression>
```
```
<rule-unary-expression> ::= <rule-postfix-expression> | "++" <rule-unary-expression> | "--" <rule-unary-expression> | <rule-unary-operator> <rule-cast-expression> | "sizeof" <rule-unary-expression> | "sizeof" <rule-type-name>
```
```
<rule-postfix-expression> ::= <rule-primary-expression> <rule-postfix-expression-tail>
```
```
<rule-postfix-expression-tail> ::= "[" <rule-expression> "]" <rule-postfix-expression-tail> | "(" {<rule-assignment-expression>}* ")" <rule-postfix-expression-tail> | "." <rule-identifier> <rule-postfix-expression-tail> | "->" <rule-identifier> <rule-postfix-expression-tail> | "++" <rule-postfix-expression-tail> | "--" <rule-postfix-expression-tail> | ε
```
```
<rule-primary-expression> ::= <rule-identifier> | <rule-constant> | <rule-string> | "(" <rule-expression> ")"
```
```
<rule-constant> ::= <rule-integer-constant> | <rule-character-constant> | <rule-floating-constant> | <rule-enumeration-constant>
```
```
<rule-expression> ::= <rule-assignment-expression> <rule-expression-tail>
```
```
<rule-expression-tail> ::= "," <rule-assignment-expression> <rule-expression-tail> | ε
```
```
<rule-assignment-expression> ::= <rule-conditional-expression> | <rule-unary-expression> <rule-assignment-operator> <rule-assignment-expression>
```
```
<rule-assignment-operator> ::= "=" | "*=" | "/=" | "%=" | "+=" | "-=" | "<<=" | ">>=" | "&=" | "^=" | "|="
```
```
<rule-unary-operator> ::= "&" | "*" | "+" | "-" | "~" | "!"
```
```
<rule-type-name> ::= {<rule-specifier-qualifier>}+ {<rule-abstract-declarator>}?
```
```
<rule-parameter-type-list> ::= <rule-parameter-list> | <rule-parameter-list> "," "..."
```
```
<rule-parameter-list> ::= <rule-parameter-declaration> <rule-parameter-list-tail>
```
```
<rule-parameter-list-tail> ::= "," <rule-parameter-declaration> <rule-parameter-list-tail> | ε
```
```
<rule-parameter-declaration> ::= {<rule-declaration-specifier>}+ <rule-declarator> | {<rule-declaration-specifier>}+ <rule-abstract-declarator> | {<rule-declaration-specifier>}+
```
```
<rule-abstract-declarator> ::= <rule-pointer> | <rule-pointer> <rule-direct-abstract-declarator> | <rule-direct-abstract-declarator>
```
```
<rule-direct-abstract-declarator> ::= <rule-direct-abstract-declarator-base> <rule-direct-abstract-declarator-tail>
```
```
<rule-direct-abstract-declarator-base> ::= "(" <rule-abstract-declarator> ")"
```
```
<rule-direct-abstract-declarator-tail> ::= "[" {<rule-constant-expression>}? "]" <rule-direct-abstract-declarator-tail> | "(" {<rule-parameter-type-list>}? ")" <rule-direct-abstract-declarator-tail> | ε
```
```
<rule-enum-specifier> ::= "enum" <rule-identifier> "{" <rule-enumerator-list> "}" | "enum" "{" <rule-enumerator-list> "}" | "enum" <rule-identifier>
```
```
<rule-enumerator-list> ::= <rule-enumerator> <rule-enumerator-list-tail>
```
```
<rule-enumerator-list-tail> ::= "," <rule-enumerator> <rule-enumerator-list-tail> | ε
```
```
<rule-enumerator> ::= <rule-identifier> | <rule-identifier> "=" <rule-constant-expression>
```
```
<rule-typedef-name> ::= <rule-identifier>
```
```
<rule-declaration> ::= {<rule-declaration-specifier>}+ {<rule-init-declarator>}* ";"
```
```
<rule-init-declarator> ::= <rule-declarator> | <rule-declarator> "=" <rule-initializer>
```
```
<rule-initializer> ::= <rule-assignment-expression> | "{" <rule-initializer-list> "}" | "{" <rule-initializer-list> "," "}"
```
```
<rule-initializer-list> ::= <rule-initializer> <rule-initializer-list-tail>
```
```
<rule-initializer-list-tail> ::= "," <rule-initializer> <rule-initializer-list-tail> | ε
```
```
<rule-compound-statement> ::= "{" {<rule-declaration>}* {<rule-statement>}* "}"
```
```
<rule-statement> ::= <rule-labeled-statement> | <rule-expression-statement> | <rule-compound-statement> | <rule-selection-statement> | <rule-iteration-statement> | <rule-jump-statement>
```
```
<rule-labeled-statement> ::= <rule-identifier> ":" <rule-statement> | "case" <rule-constant-expression> ":" <rule-statement> | "default" ":" <rule-statement>
```
```
<rule-expression-statement> ::= {<rule-expression>}? ";"
```
```
<rule-selection-statement> ::= "if" "(" <rule-expression> ")" <rule-statement> | "if" "(" <rule-expression> ")" <rule-statement> "else" <rule-statement> | "switch" "(" <rule-expression> ")" <rule-statement>
```
```
<rule-iteration-statement> ::= "while" "(" <rule-expression> ")" <rule-statement> | "do" <rule-statement> "while" "(" <rule-expression> ")" ";" | "for" "(" {<rule-expression>}? ";" {<rule-expression>}? ";" {<rule-expression>}? ")" <rule-statement>
```
```
<rule-jump-statement> ::= "goto" <rule-identifier> ";" | "continue" ";" | "break" ";" | "return" {<rule-expression>}? ";"
```