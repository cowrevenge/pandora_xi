/* FsTextColorColorMenu_OnRecvRequest_1019d4b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextColorColorMenu_OnRecvRequest(struct o_10049570_v163 *param_1, uint32_t param_2, uintptr_t in_eax, struct o_1019d0e0_2 *in_ecx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextColorColorMenu_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FsTextColorColorMenu_OnRecvRequest((struct o_10049570_v163 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_1019d0e0_2 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
