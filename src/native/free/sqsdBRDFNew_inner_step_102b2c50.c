/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b2c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdBRDFNew_inner_step_102b2c50.h"
#include "SqrdMaterial_Init_102a33b0.h"

void sqsdBRDFNew_inner_step(uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0xf0006u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0x102b2c10u));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0x102b2c20u));
    xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0x102b2ca0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (80), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (76), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1) + (84), (uint32_t)(0u));
    arg_0x4 = (uint32_t)(t1 + 0x14u);
    SqrdMaterial_Init(XI_CAST(uint32_t *, 0u)); return;
    return;
}
