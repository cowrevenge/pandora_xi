/* FsWordCompletion_setLanguage_101bb050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsWordCompletion_setLanguage(struct o_100fecd0_1 *param_1, uint32_t param_2, struct x_menu_conf1 *in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWordCompletion_setLanguage(a0, a1, a2, a3, a4, a5, a6, a7) FsWordCompletion_setLanguage((struct o_100fecd0_1 *)(uintptr_t)(a0), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))
#endif
