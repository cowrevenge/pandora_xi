/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd4f0 */
#define XI_TYPED
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_100fd4f0.h"

uint32_t CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(uintptr_t arg1)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100fd514;
    }
    eax = g_104dfd98;
    if (((struct o_10014220_v6 *)eax)->f_40c44_1 != 0x17u)
    {
        goto L_100fd514;
    }
    return ((uint32_t)eax & 0xffffff00u) | ((struct o_10014220_v6 *)eax)->a_40c64_1[(uint8_t)arg1];
L_100fd514:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(a0) CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b((uintptr_t)(uintptr_t)(a0))
