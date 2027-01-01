/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225370 */
#define XI_TYPED
#include "menu_abisortw_fn_10225370_10225370.h"
#include "menu_abisortw_fn_10225330_10225330.h"

uint32_t menu_abisortw_fn_10225370(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = menu_abisortw_fn_10225330();
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ecx = 0u;
L_10225377:;
    t3 = g_10667034.a_0_2[(int32_t)ecx].f_0;
    if (((uint8_t)t3) == ((uint8_t)eax))
    {
        goto L_1022539a;
    }
    if (((int32_t)(ecx + 1u)) < 8)
    {
        ecx = ecx + 1u;
        goto L_10225377;
    }
    ecx = 0u;
    edx = ((uint32_t)edx & 0xffffff00u) | 0xffu;
L_1022538a:;
    t4 = g_10667034.a_0_2[(int32_t)ecx].f_0;
    if (((uint8_t)t4) == ((uint8_t)((uint32_t)edx)))
    {
        goto L_102253a6;
    }
    if (((int32_t)(ecx + 1u)) < 8)
    {
        ecx = ecx + 1u;
        goto L_1022538a;
    }
    return eax;
L_1022539a:;
    ((struct o_10667035 *)&g_10667034.a_0_2[0].p_1)->a_0[(int32_t)ecx].f_0 = (uint8_t)((uint8_t)arg1);
    return (eax & 0xffffff00u) | ((uint8_t)arg1);
L_102253a6:;
    g_10667034.a_0_2[(int32_t)ecx].f_0 = (uint8_t)((uint8_t)eax);
    ((struct o_10667035 *)&g_10667034.a_0_2[0].p_1)->a_0[(int32_t)ecx].f_0 = (uint8_t)((uint8_t)arg1);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10225370(a0, a1, a2) menu_abisortw_fn_10225370((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
