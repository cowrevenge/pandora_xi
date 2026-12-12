/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_OnInitialUpdatePrimitive_10150c50.h"

void CTkTitle_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(self + 0x14u));
        t1 = machine_edx;
        t2 = (uint32_t)(int16_t)xi_ld16(self + (20)) + 4u;
        t3 = xi_ld16(self + (22));
        xi_st32(self + (156), (uint32_t)(t2));
        t4 = (uint32_t)(int16_t)t3 + 8u;
        xi_st32(self + (160), (uint32_t)(t4));
        xi_st32(self + (252), (uint32_t)(t2));
        xi_st32(self + (256), (uint32_t)(t4));
        t5 = (uint32_t)(int16_t)xi_ld16(self + (24)) - (uint32_t)(int16_t)xi_ld16(self + (20)) - 8u;
        xi_st32(self + (260), (uint32_t)(t5));
        eax = t5;
        edx = t1;
    }
    xi_st16(self + (1096), (uint16_t)(0u));
    xi_st32(self + (1100), (uint32_t)(0xb4u));
    *out_edx = edx;
    return;
}
