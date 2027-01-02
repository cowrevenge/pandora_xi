/* ReplyReqPost_reject_100f85f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ReplyReqPost_reject(uintptr_t param_1, struct o_100f8080_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ReplyReqPost_reject(a0, a1, a2, a3, a4, a5) ReplyReqPost_reject((uintptr_t)(uintptr_t)(a0), (struct o_100f8080_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5))
#endif
