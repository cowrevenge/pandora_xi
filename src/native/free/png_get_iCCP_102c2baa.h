/* png_get_iCCP_102c2baa - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_get_iCCP(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, struct o_100013c0_t3 *arg6, uint32_t arg1, struct o_102c2baa_4 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_iCCP(a0, a1, a2, a3, a4, a5, a6, a7) png_get_iCCP((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (struct o_102c2baa_4 *)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7))
#endif
