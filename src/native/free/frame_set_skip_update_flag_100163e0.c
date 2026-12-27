/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100163e0 */
#define XI_TYPED
#include "frame_set_skip_update_flag_100163e0.h"

void frame_set_skip_update_flag(uint32_t param)
{
    ((struct o_104569c6 *)((unsigned char *)&g_104569c4.f_0_4 + 2))->f_0_1 = (uint8_t)param;
}
