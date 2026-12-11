/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cba20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_DispFilter_shared_step_101cba20.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_101cb990.h"

void YkWndBazarSellCtrl_DispFilter_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0));
    t2 = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step(t2, t1, arg1 + 0x10u, arg3);
    return;
}
