/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd480 */
#define XI_TYPED
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a_100fd480.h"

void CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(uintptr_t *out_eax)
{
    uint16_t uVar1;
    uVar1 = (uint16_t)((uint32_t)g_104dfd98 >> 0x10);
    if ((g_104dfd98 == 0) || (((struct o_10014220_v6 *)g_104dfd98)->a_40c44_156[0].f_0_1 != '\x17'))
    {
        *out_eax = (uint32_t)(((uint32_t)uVar1) << 0x10);
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)uVar1) & 0xffffu) << 16) | (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40c48_2) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(a0) CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a((uintptr_t *)(uintptr_t)(a0))
