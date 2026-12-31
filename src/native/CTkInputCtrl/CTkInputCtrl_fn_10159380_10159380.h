/* CTkInputCtrl_fn_10159380_10159380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkInputCtrl_fn_10159380(void *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInputCtrl_fn_10159380(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkInputCtrl_fn_10159380((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
