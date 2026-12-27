/* FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError_1019f940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError(uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, struct o_1019f940_4 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError(a0, a1, a2, a3, a4, a5, a6, a7) FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_1019f940_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
