/* MenuPanels_do_ConstructWithBase_wrapper_1021ddd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_do_ConstructWithBase_wrapper(struct o_100030c0_v5 **param_1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_do_ConstructWithBase_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) MenuPanels_do_ConstructWithBase_wrapper((struct o_100030c0_v5 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
