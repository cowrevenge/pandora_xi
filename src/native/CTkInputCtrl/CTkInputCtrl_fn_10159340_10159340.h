/* CTkInputCtrl_fn_10159340_10159340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkInputCtrl_fn_10159340(struct o_10159260_1 *self, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInputCtrl_fn_10159340(a0, a1, a2) (XI_SP(a1) CTkInputCtrl_fn_10159340((struct o_10159260_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
