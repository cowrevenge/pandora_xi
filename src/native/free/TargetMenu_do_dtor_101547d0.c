/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101547d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_do_dtor_101547d0.h"
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

uint32_t TargetMenu_do_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((arg1 & 2u) == 0u) goto L_10154815;
    if ((int32_t)(xi_ld32(self + (-4)) - 1u) < 0)
    {
        eax = xi_ld32(self + (-4)) - 1u;
        ecx = xi_ld32(self + (-4)) * 3u;
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (-4)) - 1u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (-4)) * 0xcu);
        edx = in_edx;
        edi = eax + 1u;
L_101547f1: ;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiString_dtor(esi - 0xcu, eax, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = esi - 0xcu;
            edi = edi - 1u;
            goto L_101547f1;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (arg1 & 1u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = (uint32_t)(uintptr_t)(operator_delete((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u), (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
L_10154815: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)((XiString_dtor((uint32_t)(uintptr_t)(self), eax, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = (uint32_t)(uintptr_t)(operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t8 = (*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
