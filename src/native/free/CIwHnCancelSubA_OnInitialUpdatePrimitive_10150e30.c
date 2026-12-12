/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnCancelSubA_OnInitialUpdatePrimitive_10150e30.h"

void CIwHnCancelSubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
        xi_st32(self + (28), (uint32_t)(t2));
        t4 = (uint32_t)(int16_t)t3 + 8u;
        xi_st32(self + (32), (uint32_t)(t4));
        eax = t2;
        edx = t1;
    }
    *out_edx = edx;
    return;
}
