/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDt_PrepareRenderState_inner_step_shared_step_10022fd0.h"

uint32_t CYyModelDt_PrepareRenderState_inner_step_shared_step(uint32_t arg1, uint32_t arg2)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x3cu + (XI_GLOBAL(uint32_t, 0x10456e40u)) + 0xcu));
    t2 = (XI_GLOBAL(uint32_t, 0x10456e40u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x3cu + t2 + 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x3cu + t2 + 0x14u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x3cu + t2 + 0x30u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x3cu + t2 + 0x34u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x3cu + t2 + 0x38u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t7));
    return (t7 & 0xffffff00u) | 1u;
    return 0u;
}
