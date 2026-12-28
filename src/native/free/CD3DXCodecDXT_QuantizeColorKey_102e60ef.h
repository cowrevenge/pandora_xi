/* CD3DXCodecDXT_QuantizeColorKey_102e60ef - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXCodecDXT_QuantizeColorKey(struct o_102e60ef_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodecDXT_QuantizeColorKey(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CD3DXCodecDXT_QuantizeColorKey((struct o_102e60ef_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
