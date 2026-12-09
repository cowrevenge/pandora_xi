/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_AddFlareCol_inner_step_10014f90.h"

void YmDB_AddFlareCol_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg_0x5, uint32_t arg_0x6)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld8(self + (805));
    t2 = xi_ld8(self + (807));
    if ((int32_t)(xi_ld8(self + (806)) + (uint8_t)arg_0x6) <= 255)
    {
        eax = xi_ld8(self + (806)) + (uint8_t)arg_0x6;
        edx = xi_ld8(self + (804));
        ebx = xi_ld8(self + (806));
        loc_8 = t1;
        loc_4 = t2;
    }
    else
    {
        edx = xi_ld8(self + (804));
        ebx = xi_ld8(self + (806));
        loc_8 = t1;
        loc_4 = t2;
        eax = 0xffu;
    }
    t3 = loc_8 + (uint8_t)arg_0x5;
    if ((int32_t)(loc_8 + (uint8_t)arg_0x5) <= 255)
    {
        loc_8 = t3;
        ebx = (ebx & 0xffffff00u) | (uint8_t)loc_8;
    }
    else
    {
        ebx = 0xffu;
    }
    if ((int32_t)(edx + (uint8_t)arg1) <= 255)
    {
        edx = edx + (uint8_t)arg1;
    }
    else
    {
        edx = 0xffu;
    }
    xi_st8(self + (806), (uint8_t)((uint8_t)eax));
    xi_st8(self + (805), (uint8_t)((uint8_t)ebx));
    xi_st8(self + (804), (uint8_t)((uint8_t)edx));
    xi_st8(self + (807), (uint8_t)((uint8_t)loc_4));
    return;
}
