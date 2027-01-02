/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac020 */
#define XI_TYPED
#include "SqshTriStrip_ForEachTriangle_wrapper_102ac020.h"
#include "SqshTriStrip_ForEachTriangle_102abee0.h"

void SqshTriStrip_ForEachTriangle_wrapper(struct o_102ac020_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    t1 = param_1->f_34;
    {
        l_4.f_0 = t1;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-16) SqshTriStrip_ForEachTriangle_102abee0(in_edx, reg_ebx, reg_esi, reg_edi, reg_ebp, (uintptr_t)param_1, (uintptr_t)c_102ac040, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = g_109aaac0;
        return;
    }
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_ForEachTriangle_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) SqshTriStrip_ForEachTriangle_wrapper((struct o_102ac020_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
