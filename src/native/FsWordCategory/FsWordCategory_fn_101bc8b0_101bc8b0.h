/* FsWordCategory_fn_101bc8b0_101bc8b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsWordCategory_fn_101bc8b0(struct o_101bc8b0_v3 **self, struct o_100057d0_v234 *arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWordCategory_fn_101bc8b0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) FsWordCategory_fn_101bc8b0((struct o_101bc8b0_v3 **)(uintptr_t)(a0), (struct o_100057d0_v234 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
