/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101037f0 */
#define XI_TYPED
#include "frame_set_timer_slot_101037f0.h"

void frame_set_timer_slot(uint32_t arg1, uint32_t arg2)
{
    uintptr_t ecx;
    if (((uint16_t)arg1) < 8u)
    {
        if (g_104e0af4 != 0)
        {
            ecx = g_104e0af4;
            ((struct o_10103440_v5 *)ecx)->a_44c[(uint16_t)arg1] = arg2;
        }
    }
    return;
}
