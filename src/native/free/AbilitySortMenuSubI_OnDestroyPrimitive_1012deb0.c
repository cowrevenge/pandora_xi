/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012deb0 */
#define XI_TYPED
#include "AbilitySortMenuSubI_OnDestroyPrimitive_1012deb0.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "cmdf_COM_STATUSOFF_10080d10.h"

uint32_t AbilitySortMenuSubI_OnDestroyPrimitive(uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((struct o_1012cae0_v16 *)g_10664520)->f_8 == 0)
    {
        eax = g_10664520;
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
        eax = g_10664520;
        ((struct o_1012cae0_v16 *)eax)->f_3a = (uint8_t)0u;
        ((struct o_1012cae0_v16 *)eax)->f_14 = 0u;
        t1 = ((struct o_1012cae0_v16 *)eax)->f_8;
        *out_edx = in_edx;
        t2 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (cmdf_COM_STATUSOFF(t5 & 0xffdfu), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubI_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a1) AbilitySortMenuSubI_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
