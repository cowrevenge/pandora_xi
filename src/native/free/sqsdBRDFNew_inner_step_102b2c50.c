/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b2c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdBRDFNew_inner_step_102b2c50.h"
#include "SqrdMaterial_Init_102a33b0.h"

void sqsdBRDFNew_inner_step(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t t1;
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0xf0006u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0x102b2c10u));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0x102b2c20u));
    xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0x102b2ca0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (80), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (76), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1) + (84), (uint32_t)(0u));
    arg_0x4 = (uint32_t)(t1 + 0x14u);
    SqrdMaterial_Init(0u, &pnx_callee_eax, &pnx_callee_ecx); return;
    return;
}
