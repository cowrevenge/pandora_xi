/* script_file_stack_push_wrapper_100648d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t script_file_stack_push_wrapper(uintptr_t param_1, uintptr_t param_2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_file_stack_push_wrapper(a0, a1, a2, a3, a4) script_file_stack_push_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4))
#endif
