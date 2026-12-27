/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0740 */
#define XI_TYPED
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step_100e0740.h"

uint32_t gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step(void)
{
    uint32_t eax;
    uintptr_t ecx;
    eax = 0u;
    ecx = g_104dfd98 + 0x1a6a8u;
L_100e074e:;
    if (((struct o_100e0740_v0 *)ecx)->f_0 == 0xffffu)
    {
        goto L_100e0762;
    }
    if (((int32_t)(eax + 1u)) < 300)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100e0740_v0 *)ecx) + (1)));
        goto L_100e074e;
    }
    eax = eax + 1u;
    eax = 0xffffffffu;
L_100e0762:;
    return eax;
    return eax;
}
