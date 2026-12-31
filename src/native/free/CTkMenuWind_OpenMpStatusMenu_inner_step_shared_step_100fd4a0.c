/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd4a0 */
#define XI_TYPED
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_100fd4a0.h"

uint32_t CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step(void)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100fd4b9;
    }
    eax = g_104dfd98;
    if (((struct o_10014220_v6 *)eax)->a_40c44_156[0].f_0_1 != 0x17u)
    {
        goto L_100fd4b9;
    }
    return ((uint32_t)eax & 0xffffff00u) | ((struct o_10014220_v6 *)eax)->f_40c4a_1;
L_100fd4b9:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}
