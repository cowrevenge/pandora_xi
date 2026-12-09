/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPost_logic_routine_100e4f20.h"

uint32_t YkWndItemCtrlPost_logic_routine(uint32_t arg1, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184280), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184284), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184288), (uint32_t)(t3));
    t4 = xi_ld16(XI_PTR(unsigned char *, arg3) + (16));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265772), (uint16_t)((uint16_t)t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg3) + (18));
    xi_st8(XI_PTR(unsigned char *, arg1) + (184308), (uint8_t)((uint8_t)t5));
    *out_edx = (t3 & 0xffff0000u) | t4;
    return ((arg3 | t5) & 0xffffff00u) | 1u;
    return 0u;
}
