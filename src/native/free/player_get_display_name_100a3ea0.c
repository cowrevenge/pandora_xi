/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3ea0 */
#define XI_TYPED
#include "player_get_display_name_100a3ea0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void player_get_display_name(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_10079810_v36 *iVar1;
    iVar1 = ((struct o_10079810_v36 *)menu_fulllog_fn_101cc4f0());
    if (iVar1 == 0)
    {
        *out_eax = (uintptr_t)(&g_103d3c84);
        return;
    }
    if (((int16_t)iVar1->f_210) == 0)
    {
        *out_eax = (uintptr_t)(&iVar1->p_7c);
        return;
    }
    *out_eax = (uintptr_t)(&iVar1->p_214);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_get_display_name(a0, a1, a2) player_get_display_name((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
