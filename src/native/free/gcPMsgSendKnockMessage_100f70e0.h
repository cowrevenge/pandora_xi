/* gcPMsgSendKnockMessage_100f70e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcPMsgSendKnockMessage(struct o_10065250_v108 *param_1, struct o_10065250_v108 *param_2, uintptr_t param_3, void *param_4, uintptr_t param_5, uint32_t param_6, uint32_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPMsgSendKnockMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) gcPMsgSendKnockMessage((struct o_10065250_v108 *)(uintptr_t)(a0), (struct o_10065250_v108 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
