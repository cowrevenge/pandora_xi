/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108590 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFWCaBuildQueryBlock_V100_10108590.h"
#include "FFWCaBuildQueryBlock_do_TakeFreeBlock_10108460.h"

void FFWCaBuildQueryBlock_V100(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((uint32_t)param_2 <= (uint32_t)param_1)
    {
        ecx = param_1;
    }
    else
    {
        ecx = param_2;
    }
    t1 = (uintptr_t)(((unsigned char *)g_104e0b00 + ((uint16_t)param_3) * XI_BY(20, 24)));
    t2 = g_104e0b00;
    (XI_AT(-12) FFWCaBuildQueryBlock_do_TakeFreeBlock(0u, ((void *)(*out_ecx)), ecx, (struct o_10108460_3 *)t1, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, t2, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    edx = t3;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryBlock_V100(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) FFWCaBuildQueryBlock_V100((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
