/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025d600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_dtor_1025d600.h"
#include "FontGlyphCache_dtor_forward_helper_1025c220.h"
#include "operator_delete_10311bf0.h"

uint32_t FontGlyphCache_dtor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (72));
    xi_st32(self + (0), (uint32_t)(0x1033cf38u));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = operator_delete(t1, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (68));
    *out_ecx = t4;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = operator_delete(t4, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t6 = (*out_ecx);
    t7 = xi_ld32(self + (48));
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = operator_delete(t7, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t9 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = (uint32_t)(uintptr_t)((FontGlyphCache_dtor_forward_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t12;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t13 = (*out_edx);
        edx = t13;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
