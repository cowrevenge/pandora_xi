/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMenuShape_Draw_wrapper_1011e230.h"

void YmMenuShape_Draw_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg1 >= (int32_t)xi_ld16(self + (60)))
    {
        eax = arg1;
        edx = xi_ld16(self + (60));
    }
    else
    {
        *out_eax = arg1;
        *out_edx = (uint32_t)(int16_t)arg2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)((uint32_t)(int16_t)arg2, (uint32_t)(int16_t)arg3, 0x80808080u, 0u, 0u);
        t2 = in_edx;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
