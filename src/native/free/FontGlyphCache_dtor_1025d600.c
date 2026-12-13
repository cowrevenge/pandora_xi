/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025d600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_dtor_1025d600.h"
#include "FontGlyphCache_dtor_forward_helper_1025c220.h"
#include "operator_delete_10311bf0.h"

uint32_t FontGlyphCache_dtor(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = operator_delete(t1, eax);
    t3 = machine_edx;
    t4 = xi_ld32(self + (68));
    *out_ecx = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = operator_delete(t4, eax);
    t6 = in_ecx;
    t7 = xi_ld32(self + (48));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t8 = operator_delete(t7, eax);
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t10 = (uint32_t)(uintptr_t)((FontGlyphCache_dtor_forward_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), t9), 0u));
    t11 = in_ecx;
    t12 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete((uint32_t)(uintptr_t)(self), eax);
        t13 = machine_edx;
        edx = t13;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
