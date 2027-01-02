/* VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect_1017ad80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_100b9040_t3 *arg_0x4, struct o_10054f80_0 *arg_0x8, struct o_10054f80_0 *arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_100b9040_t3 *)(uintptr_t)(a4), (struct o_10054f80_0 *)(uintptr_t)(a5), (struct o_10054f80_0 *)(uintptr_t)(a6)))
#endif
