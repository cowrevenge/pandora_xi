/* EventTextBlock_EventTextBlock_Draw_101630e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void EventTextBlock_EventTextBlock_Draw(struct o_1015f6a0_v105 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EventTextBlock_EventTextBlock_Draw(a0, a1, a2, a3, a4, a5) (XI_SP(a1) EventTextBlock_EventTextBlock_Draw((struct o_1015f6a0_v105 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
