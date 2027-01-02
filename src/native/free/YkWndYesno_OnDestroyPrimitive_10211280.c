/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211280 */
#define XI_TYPED
#include "YkWndYesno_OnDestroyPrimitive_10211280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWindows_ResetState_10210d60.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t YkWndYesno_OnDestroyPrimitive(struct o_10211280_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = self->f_3a;
    self->f_3c = (uint8_t)0u;
    if (((uint8_t)t1) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | t1;
        *out_edx = in_edx;
        (XI_AT(-4) YkWindows_ResetState((struct o_10210d60_0 *)self));
        t2 = (*out_edx);
        edx = t2;
    }
    *out_edx = edx;
    t3 = (uint32_t)(XI_AT(-4) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578188, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f618), reg_esi, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndYesno_OnDestroyPrimitive((struct o_10211280_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
