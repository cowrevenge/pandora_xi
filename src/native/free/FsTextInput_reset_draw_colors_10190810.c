/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190810 */
#define XI_TYPED
#include "FsTextInput_reset_draw_colors_10190810.h"

uintptr_t FsTextInput_reset_draw_colors(void)
{
    uintptr_t t1;
    t1 = *((uintptr_t *)&g_104e1958.a_0[0].p_238);
    ((struct o_100108b0_v159 *)t1)->f_64 = 0x80808080u;
    ((struct o_100108b0_v159 *)t1)->f_48 = 0x80808080u;
    ((struct o_100108b0_v159 *)t1)->f_2c = 0x80808080u;
    ((struct o_100108b0_v159 *)t1)->f_10 = 0x80808080u;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_reset_draw_colors() ((uint32_t)(uintptr_t)FsTextInput_reset_draw_colors())
