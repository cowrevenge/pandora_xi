/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028e370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_Init_1028e370.h"
#include "SqrdTexture_Init_10298bb0.h"

void SqsnScene_Init(uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0x100001u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0x1028e190u));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0x1028e1a0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0x1028e3d0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (60), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (64), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (56), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (68), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (72), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (48), (uint32_t)(0x100u));
    xi_st8(XI_PTR(unsigned char *, t1) + (44), (uint8_t)(1u));
    arg_0x4 = (uint32_t)(t1 + 0x4cu);
    SqrdTexture_Init(0u); return;
    return;
}
