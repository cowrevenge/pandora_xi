/* CTkSpoolMsg_IsActive_10137550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkSpoolMsg_IsActive(struct o_100030c0_v14 *self, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkSpoolMsg_IsActive(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkSpoolMsg_IsActive((struct o_100030c0_v14 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
#endif
