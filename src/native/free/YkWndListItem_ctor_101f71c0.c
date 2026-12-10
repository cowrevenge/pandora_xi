/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f71c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_ctor_101f71c0.h"

uint32_t YkWndListItem_ctor(uint32_t arg1, uint32_t arg2)
{
uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x106637a8u)) == 0u) goto L_101f71f3;
    t1 = xi_divu(xi_ld32(XI_PTR(unsigned char *, 0x106637b0u + arg1 * 0x10u)) * 0x64u, xi_ld32(XI_PTR(unsigned char *, 0x106637b0u + arg1 * 0x10u)) + xi_ld32(XI_PTR(unsigned char *, 0x106637b0u + arg2 * 0x10u)));
    t2 = xi_modu(xi_ld32(XI_PTR(unsigned char *, 0x106637b0u + arg1 * 0x10u)) * 0x64u, xi_ld32(XI_PTR(unsigned char *, 0x106637b0u + arg1 * 0x10u)) + xi_ld32(XI_PTR(unsigned char *, 0x106637b0u + arg2 * 0x10u)));
    return t1;
L_101f71f3: ;
    return 0u;
    return 0u;
}
