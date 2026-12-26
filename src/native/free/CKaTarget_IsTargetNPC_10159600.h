/* CKaTarget_IsTargetNPC_10159600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CKaTarget_IsTargetNPC(struct o_10159600_0 *self, uintptr_t arg1, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CKaTarget_IsTargetNPC(a0, a1, a2) ((uint32_t)(uintptr_t)CKaTarget_IsTargetNPC((struct o_10159600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
#endif
