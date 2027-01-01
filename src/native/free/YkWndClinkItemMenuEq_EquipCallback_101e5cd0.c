/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5cd0 */
#define XI_TYPED
#include "YkWndClinkItemMenuEq_EquipCallback_101e5cd0.h"
#include "gcGroupComlinkActiveSet_100e95e0.h"
#include "item_container_is_accessible_101cb7a0.h"

uintptr_t YkWndClinkItemMenuEq_EquipCallback(uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10002780_0 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        if (g_10663558 == 1u)
        {
            eax = (in_eax & 0xffffff00u) | g_10663558;
            goto L_101e5ce6;
        }
        eax = (in_eax & 0xffffff00u) | g_10663558;
        if (((uint8_t)eax) != 2u)
        {
            edx = in_edx;
            goto L_101e5d56;
        }
    L_101e5ce6:;
        t1 = ((uint32_t)self & 0xffffff00u) | g_10663559;
        *out_ecx = t1;
        *out_edx = in_edx;
        t2 = (XI_AT(-40) gcGroupComlinkActiveSet((*out_ecx), 1u, (struct o_100e95e0_2 *)(&g_1037f448), 0u, 0u, 0u, eax, t1, arg1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            ecx = t3;
            *out_ecx = ecx;
            *out_edx = g_10663559;
            t5 = g_10663559;
            t6 = ((struct o_10002780_0 *)item_container_is_accessible(t5, (uint8_t)arg1));
            t7 = (*out_ecx);
            t8 = (uint32_t)(*out_edx);
            if (t6 == 0)
            {
                edx = t8;
            }
            else
            {
                eax = (uintptr_t)t6;
                ecx = t7;
                edx = t8;
                t9 = ((struct o_10002780_0 *)eax)->f_0;
                *((uint8_t *)&g_10663510.p_4) = (uint8_t)g_10663558;
                *(&g_10663510.f_8) = t9;
                *((uint8_t *)&g_10663510.p_c) = (uint8_t)1u;
                *((uint8_t *)&g_10663510.p_d) = (uint8_t)0x3cu;
            }
            if (g_10663520 == 0)
            {
                eax = g_10663520;
            }
            else
            {
                eax = g_10663520;
                ((struct o_10140400_v598 *)eax)->f_65 = (uint8_t)(((struct o_10140400_v598 *)eax)->f_65 | 1u);
            }
        }
    }
L_101e5d56:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenuEq_EquipCallback(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndClinkItemMenuEq_EquipCallback((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
