/* script_define_list_pop_1006bb40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_define_list_pop(struct o_1006bb40_0 *param_1, struct o_1006bb40_iVar1 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_define_list_pop(a0, a1) script_define_list_pop((struct o_1006bb40_0 *)(uintptr_t)(a0), (struct o_1006bb40_iVar1 **)(uintptr_t)(a1))
#endif
