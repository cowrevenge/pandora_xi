/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ed80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_BreakConnect_1025ed80.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

uint32_t CBaseRenderer_BreakConnect(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (172)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (172));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t1 = (*out_edx);
        xi_st32(self + (172), (uint32_t)(0u));
        edx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (24)) != 0u)
    {
        eax = xi_ld32(self + (120));
        goto L_1025edae;
    }
    *out_edx = edx;
    return 1u;
L_1025edae: ;
    if (xi_ld32(self + (20)) == 0u) goto L_1025edc3;
    ecx = xi_ld32(self + (20));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (37)) != 0u) goto L_1025edc3;
    *out_edx = edx;
    return 0x80040224u;
L_1025edc3: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = (uint32_t)(uintptr_t)((CBaseRenderer_SetRepaintStatus((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    *out_edx = xi_ld32(self + (0));
    t3 = xi_ld32(self + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t4 = (*out_edx);
    *out_edx = t4;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t5 = (*out_edx);
    t6 = xi_ld32(self + (20));
    xi_st32(self + (96), (uint32_t)(0u));
    if (t6 != 2u)
    {
        edx = t5;
    }
    else
    {
        eax = t6;
        *out_edx = xi_ld32(self + (0));
        t7 = xi_ld32(self + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (128))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t8 = (*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return 0u;
    return eax;
}
