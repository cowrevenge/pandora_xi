/* CDynamicOutputPin_change_media_type_eh_unwind_10327cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CDynamicOutputPin_change_media_type_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDynamicOutputPin_change_media_type_eh_unwind(a0, a1, a2, a3) CDynamicOutputPin_change_media_type_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
#endif
