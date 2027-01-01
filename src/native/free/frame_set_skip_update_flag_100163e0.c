/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100163e0 */
#define XI_TYPED
#include "frame_set_skip_update_flag_100163e0.h"

void frame_set_skip_update_flag(uint32_t param)
{
    *((uint8_t *)((unsigned char *)&g_104569c4.f_0_4 + 2)) = (uint8_t)((uint8_t)param);
    return;
}
