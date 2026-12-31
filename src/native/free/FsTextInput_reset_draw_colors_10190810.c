/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190810 */
#define XI_TYPED
#include "FsTextInput_reset_draw_colors_10190810.h"

void FsTextInput_reset_draw_colors(void)
{
    uintptr_t iVar1;
    iVar1 = *(&g_104e1958.a_0[0].f_238);
    ((struct o_100108b0_v146 *)(*(&g_104e1958.a_0[0].f_238)))->a_0[0].f_64 = 0x80808080;
    ((struct o_100108b0_v146 *)iVar1)->a_0[0].f_48 = 0x80808080;
    ((struct o_100108b0_v146 *)iVar1)->a_0[0].f_2c = 0x80808080;
    ((struct o_100108b0_v146 *)iVar1)->a_0[0].f_10 = 0x80808080;
    return;
}
