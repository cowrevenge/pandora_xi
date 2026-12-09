/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_a_10107fd0.h"

uint32_t YkWndSearchMenuMain_OnKeyDown_shared_step_a(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 8u & 0x10u) != 0u) goto L_10107fe6;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t1 = (eax & 0xffff00ffu) | (uint8_t)(eax >> 8u | 0x10u) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    return 1u;
L_10107fe6: ;
    return 0u;
    return eax;
}
