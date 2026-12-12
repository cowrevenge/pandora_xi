/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ebb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_DrawTextBlockOnce_1019ebb0.h"

uint32_t TextInputFiles_DrawTextBlockOnce(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (84)) == 0u)
    {
        t1 = xi_ld32(self + (60));
        t2 = xi_ld32(self + (64));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1019ed50u)(t2);
        t4 = machine_edx;
        *out_edx = t4;
        t5 = ((uint32_t (*)(void))(uintptr_t)0x1019ed20u)();
        t6 = machine_edx;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
        t7 = ((uint32_t (*)(void))(uintptr_t)0x1019ed10u)();
        t8 = machine_edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
        t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1019edb0u)(t7, t5 - t3, t1, 0x80808080u, 0x25u);
        if ((int32_t)t9 < 0)
        {
            xi_st8(self + (84), (uint8_t)(1u));
        }
    }
    return 1u;
    return 0u;
}
