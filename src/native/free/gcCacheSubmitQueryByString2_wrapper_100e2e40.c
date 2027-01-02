/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2e40 */
#define XI_TYPED
#include "gcCacheSubmitQueryByString2_wrapper_100e2e40.h"
#include "gcCacheSubmitQueryByString2_100e2d00.h"

void gcCacheSubmitQueryByString2_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, void *param_4, uintptr_t param_5, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = param_2;
    *out_edx = param_3;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-28) gcCacheSubmitQueryByString2(0u, (uintptr_t)param_4, param_5, 0x14u, param_1, param_2, param_3, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByString2_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) gcCacheSubmitQueryByString2_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
