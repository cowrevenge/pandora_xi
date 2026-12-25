/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_do_xiGetTime_10114ea0.h"
#include "FDtReportError_1010feb0.h"
#include "FDtXi_fn_10114250_10114250.h"
#include "xiGetTime_100dbe10.h"

void FDtXi_do_xiGetTime(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x104e1708u)) == 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t1 = (uint32_t)(uintptr_t)(xiGetTime(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
            *out_ecx = t2;
            *out_edx = t3;
            (FDtReportError(arg1, t1, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            ecx = t4;
            edx = t5;
        }
        if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
        }
        else
        {
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t6 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
            t8 = (FDtXi_fn_10114250(0u, XI_CAST(struct FDtXi *, (XI_GLOBAL(uint32_t, 0x104e1b6cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), in_edi, t7, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}
