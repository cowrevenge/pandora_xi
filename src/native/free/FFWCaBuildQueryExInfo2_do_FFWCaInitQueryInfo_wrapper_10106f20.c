/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106f20 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_wrapper_10106f20.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"

void FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_wrapper(struct o_10104f00_19 *param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    (XI_AT(-28) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(0u, (void *)((struct o_10104f00_19 *)(*out_ecx)), 0u, 0, (struct o_100e3070_v95 **)param_2, 0xffffffff, 0, 0, 0, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, (struct o_10104f00_19 *)in_esi, (uintptr_t)param_1, 0, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_wrapper((struct o_10104f00_19 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
