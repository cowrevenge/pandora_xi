/* XiModelActor_fn_100c3e70_100c3e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiModelActor_fn_100c3e70(struct o_100c3e70_0 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiModelActor_fn_100c3e70(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) XiModelActor_fn_100c3e70((struct o_100c3e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
