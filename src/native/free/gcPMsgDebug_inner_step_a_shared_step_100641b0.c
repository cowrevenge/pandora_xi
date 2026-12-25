/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100641b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_inner_step_a_shared_step_100641b0.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"
#include "operator_delete_10311bf0.h"

void gcPMsgDebug_inner_step_a_shared_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = xi_ld32(self + (16));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(self + (12)) == 0u)
        {
            eax = xi_ld32(self + (12));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(self + (12));
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
        }
    }
    if (xi_ld32(self + (16)) == 3u)
    {
        if (xi_ld32(self + (24)) == 0u)
        {
            eax = xi_ld32(self + (24));
        }
        else
        {
            eax = xi_ld32(self + (24));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x4u;
            t4 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    gcPMsgDbg_forward_indirect_call_helper_helper(pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
