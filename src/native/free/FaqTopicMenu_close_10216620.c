/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216620 */
#define XI_TYPED
#include "FaqTopicMenu_close_10216620.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t FaqTopicMenu_close(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385cb8), reg_esi, out_edx));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqTopicMenu_close(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) FaqTopicMenu_close((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
