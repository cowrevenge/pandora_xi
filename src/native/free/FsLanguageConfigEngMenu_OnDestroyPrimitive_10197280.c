/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197280 */
#define XI_TYPED
#include "FsLanguageConfigEngMenu_OnDestroyPrimitive_10197280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t FsLanguageConfigEngMenu_OnDestroyPrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10662778 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10662778;
        reg_eax = in_eax;
        t1 = (XI_AT(-4) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, in_edx, reg_esi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        if (((uint8_t)eax) != 0u)
        {
            reg_eax = (uint32_t)eax;
            *out_edx = edx;
            t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a708), reg_esi, out_edx));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigEngMenu_OnDestroyPrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FsLanguageConfigEngMenu_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
