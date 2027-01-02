/* CTkItemCtrl_CTkItemCtrl_DestroyMenu_1013a910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkItemCtrl_CTkItemCtrl_DestroyMenu(uintptr_t in_eax, uintptr_t *out_edx, struct o_100030c0_v5 *in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemCtrl_CTkItemCtrl_DestroyMenu(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkItemCtrl_CTkItemCtrl_DestroyMenu((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (struct o_100030c0_v5 *)(uintptr_t)(a3))))
#endif
