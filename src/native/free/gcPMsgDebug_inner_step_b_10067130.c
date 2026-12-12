/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_inner_step_b_10067130.h"

uint32_t gcPMsgDebug_inner_step_b(uint32_t arg1, uint32_t arg2, uint32_t *out_eax)
{
uint32_t t1;
    uint32_t t2;

    *out_eax = arg2;
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10067160u)(arg1, arg2);
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(0u));
    t2 = (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, t1) + (0)) >> 8u & 0xe2u) << 8u >> 8u | 2u) << 8u;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(t2));
    return t1 + (t2 >> 8u & 0x1fu) * 4u;
    return 0u;
}
