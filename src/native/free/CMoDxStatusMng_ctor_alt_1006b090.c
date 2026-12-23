/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDxStatusMng_ctor_alt_1006b090.h"
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_1006adc0.h"

void CMoDxStatusMng_ctor_alt(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(self + (12));
    xi_st32(self + (0), (uint32_t)(0x1032c10cu));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        eax = in_eax;
        edx = in_edx;
L_1006b0a1: ;
        *out_eax = eax;
        *out_edx = edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = (CMoDistModelElem_forward_indirect_forward_helper_shared_step(0u, XI_CAST(unsigned char *, ecx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t4 = (*out_edx);
        if (t2 != 0u)
        {
            eax = t3;
            ecx = t2;
            edx = t4;
            goto L_1006b0a1;
        }
        eax = t3;
        edx = t4;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    CMoDistModelElem_forward_indirect_forward_helper_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 4u), in_esi, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
