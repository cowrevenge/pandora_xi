/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_DispFilter_shared_step_a_101cb960.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a_101cb8a0.h"

void YkWndBazarSellCtrl_DispFilter_shared_step_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0));
    t2 = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a(t2, t1, arg1 + 0x10u, arg3, (pnx_esp - 0x14u), &pnx_callee_edx);
    return;
}
