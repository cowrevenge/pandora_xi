/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4610 */
#define XI_TYPED
#include "YkWndClinkItem_YkWndClinkItem_OnCalc_a_101e4610.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "YkWndClinkItem_OnCalc_101e35f0.h"
#include "YkWndClinkItem_do_gcGroupComlinkActiveGet_101e3370.h"

uintptr_t YkWndClinkItem_YkWndClinkItem_OnCalc_a(uintptr_t self, uint32_t arg1, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_v172 *t9;
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) YkWndClinkItem_do_gcGroupComlinkActiveGet((struct o_101e3370_0 *)(&g_10663510), in_eax, reg_ebx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    *out_esi = self;
    *out_edx = t2;
    t3 = (XI_AT(-16) YkWndClinkItem_OnCalc((struct o_101e35f0_0 *)self, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi)));
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)t3 & 0xffffff00u) | ((uint8_t)arg1);
        edx = t4;
    }
    else
    {
        edx = t4;
        if (((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d != 2u)
        {
            eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        }
        else
        {
            eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            l_8.f_0 = 0u;
            l_4.f_0 = 0u;
            t5 = ((struct o_100016c0_v725 *)eax)->f_4;
            l_8.f_0 = t5;
            t6 = ((struct o_100016c0_v725 *)eax)->f_8;
            l_4.f_0 = t6;
            if (g_10663554->f_8 == 0)
            {
                eax = (uintptr_t)g_10663554;
                edx = t6;
            }
            else
            {
                ecx = g_10663554->f_8;
                l_10.f_0 = (uintptr_t)(&l_8);
                *out_edx = (uintptr_t)(&l_8);
                t7 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t8 = (*out_edx);
                if (((uint8_t)t7) == 0u)
                {
                    eax = t7;
                    edx = t8;
                }
                else
                {
                    edx = t8;
                    l_10.f_0 = 0u;
                    l_14.f_0 = 8u;
                    *out_eax = (uintptr_t)((struct o_101e4610_0 *)self)->f_0;
                    *out_edx = edx;
                    t9 = ((struct o_101e4610_0 *)self)->f_0;
                    t10 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t9 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t11 = (*out_edx);
                    eax = t10;
                    edx = t11;
                }
            }
        }
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_YkWndClinkItem_OnCalc_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndClinkItem_YkWndClinkItem_OnCalc_a((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
