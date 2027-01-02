/* sqmoMayaChannelLoad_in_file_sqmoMayaChannel_wrapper_102a50c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoMayaChannelLoad_in_file_sqmoMayaChannel_wrapper(uintptr_t param_1, struct o_10001520_v178 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoMayaChannelLoad_in_file_sqmoMayaChannel_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqmoMayaChannelLoad_in_file_sqmoMayaChannel_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
