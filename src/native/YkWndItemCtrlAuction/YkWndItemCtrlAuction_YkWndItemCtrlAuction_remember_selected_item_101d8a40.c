/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_remember_selected_item_101d8a40.h"

void YkWndItemCtrlAuction_YkWndItemCtrlAuction_remember_selected_item(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        XI_GLOBAL(uint32_t, 0x106633f0u) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (2)));
;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        XI_GLOBAL(uint32_t, 0x106633f4u) = (uint32_t)(t1);
;
        t2 = xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
        XI_GLOBAL(uint32_t, 0x106633fcu) = (uint32_t)(arg2);
;
        XI_GLOBAL(uint32_t, 0x106633f8u) = (uint16_t)((uint16_t)t2);
;
        eax = (arg1 & 0xffff0000u) | t2;
        edx = t1;
    }
    *out_edx = edx;
    return;
}
