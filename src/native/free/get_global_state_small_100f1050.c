/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1050 */
#define XI_TYPED
#include "get_global_state_small_100f1050.h"

uint32_t get_global_state_small(uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100f1079;
    }
    ecx = g_104dfd98;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_100f1072;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        goto L_100f1079;
    }
    return ((((uint8_t)arg1) - 1u) & 0xffffff00u) | ((struct o_10014220_v6 *)ecx)->f_1a623;
L_100f1072:;
    return ((struct o_10014220_v6 *)ecx)->f_1a620;
L_100f1079:;
    return eax & 0xffffff00u;
    return eax;
}
