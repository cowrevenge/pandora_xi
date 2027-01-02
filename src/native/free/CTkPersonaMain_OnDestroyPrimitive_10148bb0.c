/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148bb0 */
#define XI_TYPED
#include "CTkPersonaMain_OnDestroyPrimitive_10148bb0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkPersonaMain_menu_btlskill_10148ac0.h"

uint32_t CTkPersonaMain_OnDestroyPrimitive_10148bb0(uint32_t self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f818), (*out_esi), out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103715d0), (*out_esi), out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        return ((XI_AT(0) CTkPersonaMain_menu_btlskill(&pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnDestroyPrimitive_10148bb0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkPersonaMain_OnDestroyPrimitive_10148bb0((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
