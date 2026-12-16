/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubD_update_cursor_help_10143470.h"
#include "CTkHelp_SetHelpString_1013a320.h"

void SynthFavoriteToggleMenuSubD_update_cursor_help(uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x2bfu);
    t2 = machine_edx;
    t3 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(t1);
    *out_edx = t2;
    CTkHelp_SetHelpString(t1, t3, t2); return;
}
