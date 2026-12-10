/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a36a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_100a36a0.h"
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step_10108110.h"

void YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a(uint32_t *sp0, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t arg = arg_0x4;

    if (arg >= 0xCu)          /* jb: unsigned compare */
    {
        arg = 0u;
    }

    arg_0x4 = (uint32_t)(arg);

    (YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step(arg, &pnx_callee_eax), 0u);
}
