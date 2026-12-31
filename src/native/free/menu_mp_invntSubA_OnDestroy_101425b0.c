/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101425b0 */
#define XI_TYPED
#include "menu_mp_invntSubA_OnDestroy_101425b0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void menu_mp_invntSubA_OnDestroy(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(*(&g_10662e98.f_808));
    *out_eax = ((XI_AT(-4) BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((*out_eax), out_edx)), 0u);
    *out_eax = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371540), 0u, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_invntSubA_OnDestroy(a0, a1, a2, a3) (XI_SP(a0) menu_mp_invntSubA_OnDestroy((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
