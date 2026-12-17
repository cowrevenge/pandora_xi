/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ee230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_ctor_101ee230.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndImage_fn_101efca0_101efca0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YkWndImage_ctor(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d15;
    double d9;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t2 = in_ecx;
    t3 = arg_0xc;
    xi_st16(self + (32), (uint16_t)((uint16_t)t3));
    xi_st16(self + (34), (uint16_t)((uint16_t)arg4));
    arg_0xc = (uint32_t)((uint32_t)(int16_t)t3);
    t4 = arg_0xc;
    xi_stf32(self + (36), (float)((float)(double)(int32_t)t4));
    arg_0xc = (uint32_t)((uint32_t)(int16_t)arg4);
    t5 = arg_0xc;
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x1033a000u));
    xi_stf32(self + (40), (float)((float)(double)(int32_t)t5));
    xi_st16(self + (20), (uint16_t)(0xc0u));
    xi_st16(self + (22), (uint16_t)(0xffffu));
    xi_st16(self + (24), (uint16_t)(0u));
    xi_st16(self + (26), (uint16_t)(0u));
    xi_st16(self + (86), (uint16_t)(0u));
    xi_st16(self + (84), (uint16_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(0x44000000u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0x44000000u));
    t6 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t7 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t8 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    arg_0xc = (uint32_t)(t6);
    *out_ecx = t7;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032ac88u))) * (double)(XI_GLOBAL(float, 0x10331390u)));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
    t11 = in_ecx;
    xi_st16(self + (28), (uint16_t)((uint16_t)t10));
    t12 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    t13 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t14 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    arg_0xc = (uint32_t)(t12);
    *out_edx = t12;
    d15 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d15);
    t16 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
    t17 = in_edx;
    xi_st16(self + (30), (uint16_t)((uint16_t)t16));
    xi_st16(self + (108), (uint16_t)(0u));
    xi_st32(self + (88), (uint32_t)(arg5));
    xi_st32(self + (104), (uint32_t)(arg5));
    xi_st16(self + (110), (uint16_t)(0u));
    xi_st32(self + (180), (uint32_t)(0u));
    xi_st32(self + (184), (uint32_t)(0u));
    xi_st8(self + (163), (uint8_t)(0u));
    xi_st16(self + (166), (uint16_t)(0xffu));
    xi_st8(self + (164), (uint8_t)(0u));
    xi_st16(self + (168), (uint16_t)(0u));
    xi_st32(self + (172), (uint32_t)(0x44u));
    xi_st32(self + (176), (uint32_t)(0xffffffffu));
    xi_st16(self + (120), (uint16_t)((uint16_t)arg2));
    xi_st32(self + (140), (uint32_t)(arg1));
    xi_st16(self + (116), (uint16_t)(0u));
    xi_st32(self + (132), (uint32_t)(0u));
    xi_st16(self + (118), (uint16_t)(0u));
    xi_st32(self + (136), (uint32_t)(0u));
    xi_st16(self + (126), (uint16_t)(0u));
    xi_st16(self + (124), (uint16_t)(0u));
    xi_st16(self + (130), (uint16_t)(0u));
    xi_st16(self + (128), (uint16_t)(0u));
    xi_st32(self + (144), (uint32_t)(0u));
    xi_st16(self + (122), (uint16_t)(0u));
    xi_st32(self + (148), (uint32_t)(0u));
    xi_st8(self + (160), (uint8_t)(0u));
    xi_st32(self + (152), (uint32_t)(0u));
    xi_st8(self + (161), (uint8_t)(0u));
    xi_st32(self + (156), (uint32_t)(0u));
    (YkWndImage_fn_101efca0((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
