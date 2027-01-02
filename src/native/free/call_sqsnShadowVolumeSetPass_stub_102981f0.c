/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102981f0 */
#define XI_TYPED
#include "call_sqsnShadowVolumeSetPass_stub_102981f0.h"
#include "sqsnShadowVolumeSetPass_10297ce0.h"

uint32_t call_sqsnShadowVolumeSetPass_stub(void *param_1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    t1 = ((XI_AT(-8) sqsnShadowVolumeSetPass(0u, (uintptr_t)param_1, 2u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_sqsnShadowVolumeSetPass_stub(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) call_sqsnShadowVolumeSetPass_stub((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
