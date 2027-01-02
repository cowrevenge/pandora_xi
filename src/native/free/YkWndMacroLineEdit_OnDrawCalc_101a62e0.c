/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a62e0 */
#define XI_TYPED
#include "YkWndMacroLineEdit_OnDrawCalc_101a62e0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

uintptr_t YkWndMacroLineEdit_OnDrawCalc(struct o_101a62e0_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_v172 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), out_eax, out_edx), (uint32_t)(*out_eax));
        t2 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            l_8.f_0 = 0u;
            l_4.f_0 = 0u;
            if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                t3 = ((struct o_100016c0_v725 *)eax)->f_4;
                l_8.f_0 = t3;
                t4 = ((struct o_100016c0_v725 *)eax)->f_8;
                l_4.f_0 = t4;
                edx = t4;
            }
            if (g_106627b4->f_8 == 0u)
            {
                eax = (uintptr_t)g_106627b4;
            }
            else
            {
                ecx = g_106627b4->f_8;
                l_10.f_0 = (uintptr_t)(&l_8);
                *out_edx = (uintptr_t)(&l_8);
                t5 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t6 = (*out_edx);
                if (((uint8_t)t5) == 0u)
                {
                    eax = t5;
                    edx = t6;
                }
                else
                {
                    edx = t6;
                    l_10.f_0 = 0u;
                    l_14.f_0 = 8u;
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = edx;
                    t7 = self->f_0;
                    t8 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t7 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)8u, (uintptr_t)0u);
                    t9 = (*out_edx);
                    eax = t8;
                    edx = t9;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroLineEdit_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndMacroLineEdit_OnDrawCalc((struct o_101a62e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
