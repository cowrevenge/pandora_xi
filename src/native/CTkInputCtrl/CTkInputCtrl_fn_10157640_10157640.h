/* CTkInputCtrl_fn_10157640_10157640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkInputCtrl_fn_10157640(struct x_CTkInputCtrl *self, uint32_t eax, uint32_t ecx, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInputCtrl_fn_10157640(a0, a1, a2, a3) CTkInputCtrl_fn_10157640((struct x_CTkInputCtrl *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
