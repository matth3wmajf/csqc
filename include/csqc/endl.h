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

#if defined(_WIN32) || defined(_WIN64)
#define ENDL "\r\n"
#elif defined(__APPLE__) || defined(__MACH__)
#define ENDL "\n"
#elif defined(__linux__) || defined(__unix__) || defined(__unix)
#define ENDL "\n"
#else
#error "Unknown operating system!"
#endif