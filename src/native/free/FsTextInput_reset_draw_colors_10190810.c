/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190810 */
#define XI_TYPED
#include "FsTextInput_reset_draw_colors_10190810.h"

void FsTextInput_reset_draw_colors(void)
{
    uintptr_t iVar1;
    iVar1 = g_104e1b90;
    ((struct o_10190810_v0 *)g_104e1b90)->f_64 = 0x80808080;
    ((struct o_10190810_v0 *)iVar1)->f_48 = 0x80808080;
    ((struct o_10190810_v0 *)iVar1)->f_2c = 0x80808080;
    ((struct o_10190810_v0 *)iVar1)->f_10 = 0x80808080;
    return;
}
