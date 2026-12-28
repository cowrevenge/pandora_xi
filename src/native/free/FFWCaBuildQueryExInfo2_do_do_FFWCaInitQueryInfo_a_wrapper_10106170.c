/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106170 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_wrapper_10106170.h"

extern uintptr_t FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a(sp, ...) (FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a)(__VA_ARGS__)

void FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_wrapper(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uint32_t param_9, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_9;
    *out_ecx = param_8;
    *out_edx = param_7;
    *out_eax = FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a(-44, 0x0u, 0u, param_1, param_2, param_3, 0, param_4, param_5, param_6, param_7, param_8, param_9, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
}

#undef FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a13) FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_wrapper((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))