/* menu_abisortw_DrawStr_shared_step_wrapper_10226520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_abisortw_DrawStr_shared_step_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_abisortw_DrawStr_shared_step_wrapper(a0, a1, a2, a3) (XI_SP(a1) menu_abisortw_DrawStr_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
