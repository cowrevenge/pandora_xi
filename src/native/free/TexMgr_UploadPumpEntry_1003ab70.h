/* TexMgr_UploadPumpEntry_1003ab70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TexMgr_UploadPumpEntry(uint32_t in_ebp, struct x_KzFQuat *in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TexMgr_UploadPumpEntry(a0, a1, a2, a3, a4, a5, a6, a7) TexMgr_UploadPumpEntry((a0), (struct x_KzFQuat *)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (a7))
#endif
