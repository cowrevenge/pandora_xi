/* FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_wrapper_10106f20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_wrapper(struct o_10106f20_0 *param_1, uintptr_t param_2, uint32_t in_ebp, uint32_t in_ebx, struct x_menu_conf1 *in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_wrapper((struct o_10106f20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct x_menu_conf1 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (a13))
#endif
