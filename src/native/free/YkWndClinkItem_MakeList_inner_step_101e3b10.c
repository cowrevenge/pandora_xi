/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_MakeList_inner_step_101e3b10.h"

uint32_t YkWndClinkItem_MakeList_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;

    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_101e3b33;
    }
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_101e3b33;
    }
    t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
    *out_edx = t1;
    return (t1 * 3u & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, arg1 + t1 * 0x18u + 0x70u)) == 6u;
L_101e3b33: ;
    return eax & 0xffffff00u;
    return eax;
}
