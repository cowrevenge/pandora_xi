/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubH_OnDrawCalc_10141a20.h"
#include "TargetMenu_DestroyDrawMenu_10141ad0.h"
#include "ntGameTimeGet_101039e0.h"

void AbilitySortMenuSubH_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    t1 = (ntGameTimeGet((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (28)) <= t1)
    {
        eax = t1;
        edx = t2;
        goto L_10141a41;
    }
    eax = t1;
    ecx = xi_ld32(self + (28));
    edx = t2;
    t3 = ecx * 0x3cu - eax * 0x3cu;
    xi_st32(self + (32), (uint32_t)(t3));
    *out_edx = edx;
    return;
L_10141a41: ;
    xi_st32(self + (36), (uint32_t)(2u));
    xi_st32(self + (32), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (TargetMenu_DestroyDrawMenu(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
}
