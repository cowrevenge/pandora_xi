/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101461e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaCombine_OnInitialUpdatePrimitive_101461e0.h"

void CTkPersonaCombine_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
        t1 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0xau;
        t2 = xi_ld16(pnx_sp0 + (-6));
        xi_st32(self + (276), (uint32_t)(t1));
        t3 = (uint32_t)(int16_t)t2 + 0x20u;
        xi_st32(self + (280), (uint32_t)(t3));
        xi_st32(self + (316), (uint32_t)(t1));
        t4 = (uint32_t)(int16_t)t2 + 0x10u;
        xi_st32(self + (320), (uint32_t)(t4));
        eax = t1;
        edx = t3;
    }
    *out_edx = edx;
    return;
}
