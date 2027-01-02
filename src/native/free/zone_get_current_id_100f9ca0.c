/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9ca0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "zone_get_current_id_100f9ca0.h"

uint32_t zone_get_current_id(uint32_t arg1)
{
    uintptr_t ecx;
    if (((uint16_t)arg1) < ((struct o_100f9940_v16 *)g_104dfd94)->f_40e40)
    {
        ecx = g_104dfd94;
        goto L_100f9cba;
    }
    return 0u;
L_100f9cba:;
    return (uint32_t)(*(uintptr_t *)((unsigned char *)ecx + ((uint16_t)arg1) * XI_BY(4, 8)));
}
