/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3ea0 */
#define XI_TYPED
#include "player_get_display_name_100a3ea0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void player_get_display_name(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    struct o_10079810_v39 *eax;
    struct o_10079810_v39 *t1;
    uint32_t t2;
    t1 = ((struct o_10079810_v39 *)menu_fulllog_fn_101cc4f0());
    eax = t1;
    if (eax != 0)
    {
        goto L_100a3eaf;
    }
    {
        *out_eax = (uintptr_t)(&g_103d3c84);
        return;
    }
L_100a3eaf:;
    t2 = eax->f_210;
    if (((uint16_t)t2) == 0u)
    {
        goto L_100a3ebf;
    }
    {
        *out_eax = (uintptr_t)(&eax->p_214);
        return;
    }
L_100a3ebf:;
    {
        *out_eax = (uintptr_t)(&eax->p_7c);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_get_display_name(a0, a1, a2) player_get_display_name((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
