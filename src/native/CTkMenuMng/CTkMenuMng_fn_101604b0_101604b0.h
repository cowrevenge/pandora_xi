/* CTkMenuMng_fn_101604b0_101604b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuMng_fn_101604b0(uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_fn_101604b0(a0, a1) ((uint32_t)(uintptr_t)CTkMenuMng_fn_101604b0((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
