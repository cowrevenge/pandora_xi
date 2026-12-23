/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100833c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_SubLock_100833c0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiActor_GetActorLockFlag_100833f0.h"

void CXiActor_SubLock(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiActor_GetActorLockFlag((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint16_t)t1 != 0u)
    {
        edx = t3;
        goto L_100833dc;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (ErrorReport_NoOpVarargsA(), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_100833dc: ;
    if (xi_ld32(self + (112)) == 0u)
    {
        eax = xi_ld32(self + (112));
    }
    else
    {
        eax = xi_ld32(self + (112));
        xi_st16(XI_PTR(unsigned char *, eax) + (242), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (242)) - 1u)));
    }
    *out_edx = edx;
    return;
}
