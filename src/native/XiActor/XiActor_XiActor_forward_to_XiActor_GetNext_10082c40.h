/* XiActor_XiActor_forward_to_XiActor_GetNext_10082c40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActor_XiActor_forward_to_XiActor_GetNext(void *self, uint32_t eax, uint32_t ecx, uint32_t entry_esi, uint32_t esi, uint32_t tail_self, uintptr_t *out_eax, uintptr_t *out_esi, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_forward_to_XiActor_GetNext(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)XiActor_XiActor_forward_to_XiActor_GetNext((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))
#endif
