/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144c50 */
#define XI_TYPED
#include "StatusLevelMenu_OnDestroyPrimitive_10144c50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uintptr_t StatusLevelMenu_OnDestroyPrimitive(struct o_10144c50_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371518), reg_esi, out_edx));
    t1 = (*out_edx);
    self->f_20 = (uint8_t)1u;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = t1;
    }
    else
    {
        eax = g_105781f8;
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        t2 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x40u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StatusLevelMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) StatusLevelMenu_OnDestroyPrimitive((struct o_10144c50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
