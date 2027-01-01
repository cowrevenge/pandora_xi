/* D3DX_noop_upsample_10305630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_noop_upsample(struct o_100013c0_t3 *ptr, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_noop_upsample(a0, a1) ((uint32_t)(uintptr_t)D3DX_noop_upsample((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1)))
#endif
