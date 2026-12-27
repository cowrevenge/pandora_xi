/* OnMove_dtor_100ab810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void OnMove_dtor(struct o_100ab810_0 *self, uint32_t ecx, uint32_t esi, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, struct o_100a4bd0_0 *in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OnMove_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) OnMove_dtor((struct o_100ab810_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (struct o_100a4bd0_0 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10))
#endif
