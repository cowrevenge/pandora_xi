/* CXiSchStatus_fn_1018ca20_1018ca20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiSchStatus_fn_1018ca20(struct o_1018ca20_0 *self, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_fn_1018ca20(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
