/* CD3DXBlt_BltSame_DXTn_102ddda6 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXBlt_BltSame_DXTn(uintptr_t self, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_BltSame_DXTn(a0, a1, a2) CD3DXBlt_BltSame_DXTn((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
