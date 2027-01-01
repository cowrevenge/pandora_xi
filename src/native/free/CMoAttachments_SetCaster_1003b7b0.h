/* CMoAttachments_SetCaster_1003b7b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoAttachments_SetCaster(struct o_1003b7b0_0 *self, struct o_1003b7b0_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoAttachments_SetCaster(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(uintptr_t)(a0), (struct o_1003b7b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
