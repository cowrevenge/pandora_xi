/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149c40 */
#define XI_TYPED
#include "MeritConfirmMenu_menu_merit_a_10149c40.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "send_0x0BE_merits_wrapper_c_100e4ba0.h"

uintptr_t MeritConfirmMenu_menu_merit_a(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
        t1 = (send_0x0BE_merits_wrapper_c(arg1, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371998), 0u, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenu_menu_merit_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) MeritConfirmMenu_menu_merit_a((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
