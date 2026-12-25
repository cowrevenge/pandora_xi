/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100729e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmLoadResourceTask_dtor_100729e0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "operator_delete_10311bf0.h"

void YmLoadResourceTask_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    t1 = xi_ld32(self + (56));
    xi_st32(self + (0), (uint32_t)(0x1032c908u));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = (uint32_t)(uintptr_t)(operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(self + (56), (uint32_t)(0u));
        ecx = t2;
        edx = t3;
    }
    if (xi_ld32(self + (69)) != 0u)
    {
        eax = xi_ld32(self + (69));
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_edx);
        xi_st32(self + (69), (uint32_t)(0u));
        edx = t4;
    }
    t5 = (XI_GLOBAL(uint32_t, 0x1047d138u)) - 1u;
    XI_GLOBAL(uint32_t, 0x1047d138u) = (uint32_t)(t5);
;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t5, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
