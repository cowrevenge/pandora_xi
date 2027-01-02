/* forward_to_YkBitmap_Free_stub_101c72d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void forward_to_YkBitmap_Free_stub(struct o_10010d20_v1456 *self, uintptr_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_YkBitmap_Free_stub(a0, a1, a2, a3) (XI_SP(a1) forward_to_YkBitmap_Free_stub((struct o_10010d20_v1456 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3)))
#endif
