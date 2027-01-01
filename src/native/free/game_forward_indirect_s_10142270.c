/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_forward_indirect_s_10142270.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"

uint32_t game_forward_indirect_s(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t reg_edx = in_edx;
    { reg_edx = in_edx; { BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(in_eax, (pnx_sp0_src - 0x0u), &reg_edx); return 0u; } }
    return 0u;
}
