/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cd290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_MoveChild_101cd290.h"

void YkFurniture_MoveChild(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg1 + xi_ld32(self + (20));
    t2 = xi_ld32(self + (28));
    xi_st32(self + (20), (uint32_t)(t1));
    xi_st32(self + (28), (uint32_t)(arg2 + t2));
    t3 = xi_ld32(self + (24));
    t4 = (uint32_t)(int8_t)xi_ld8(self + (6));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101cdd90u)(t4, t1, t3, arg2 + t2);
    return;
}
