/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f98c0 */
#define XI_TYPED
#include "mog_global_state_small_a_100f98c0.h"

uint32_t mog_global_state_small_a(uint32_t arg1)
{
    uintptr_t ecx;
    if (arg1 != 0u)
    {
        ecx = arg1;
        goto L_100f98d2;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f98db;
    }
    ecx = g_104dfd98;
L_100f98d2:;
    return ((struct o_100f98c0_v2 *)ecx)->f_40c43;
L_100f98db:;
    return 0u;
}
