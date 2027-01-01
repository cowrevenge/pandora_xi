/* VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect_1017ad80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect(struct x_menu_lnowin *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect(a0, a1, a2, a3) (XI_SP(a1) VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect((struct x_menu_lnowin *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
