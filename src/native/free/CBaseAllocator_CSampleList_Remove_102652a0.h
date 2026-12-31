/* CBaseAllocator_CSampleList_Remove_102652a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseAllocator_CSampleList_Remove(struct o_102652a0_0 *self, struct o_100446a0_v307 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseAllocator_CSampleList_Remove(a0, a1, a2) ((uint32_t)(uintptr_t)CBaseAllocator_CSampleList_Remove((struct o_102652a0_0 *)(uintptr_t)(a0), (struct o_100446a0_v307 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
