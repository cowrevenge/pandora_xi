/* PushAndType_Search_101b4660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void PushAndType_Search(struct o_101b4660_0 *param_1, struct o_100fe5f0_2 *param_2, struct o_100ab9a0_v6 *in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define PushAndType_Search(a0, a1, a2, a3, a4, a5) PushAndType_Search((struct o_101b4660_0 *)(uintptr_t)(a0), (struct o_100fe5f0_2 *)(uintptr_t)(a1), (struct o_100ab9a0_v6 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
