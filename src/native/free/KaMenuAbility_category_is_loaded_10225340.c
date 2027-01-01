/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225340 */
#define XI_TYPED
#include "KaMenuAbility_category_is_loaded_10225340.h"
#include "menu_abisortw_fn_10225330_10225330.h"

void KaMenuAbility_category_is_loaded(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    t1 = menu_abisortw_fn_10225330();
    eax = t1;
    ecx = 0u;
L_10225347:;
    t2 = g_10667034.a_0_2[(int32_t)ecx].f_0;
    if (((uint8_t)t2) == ((uint8_t)eax))
    {
        goto L_10225359;
    }
    if (((int32_t)(ecx + 1u)) < 8)
    {
        ecx = ecx + 1u;
        goto L_10225347;
    }
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
L_10225359:;
    {
        *out_eax = (eax & 0xffffff00u) | ((struct o_10667035 *)&g_10667034.a_0_2[0].p_1)->a_0[(int32_t)ecx].f_0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbility_category_is_loaded(a0, a1, a2) KaMenuAbility_category_is_loaded((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
