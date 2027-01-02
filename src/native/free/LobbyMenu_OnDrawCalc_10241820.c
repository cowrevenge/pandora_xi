/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10241820 */
#define XI_TYPED
#include "LobbyMenu_OnDrawCalc_10241820.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

uintptr_t LobbyMenu_OnDrawCalc(uintptr_t self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100013c0_v172 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if (((struct o_10669090 *)&g_10668c78.a_0[0].p_418)->f_0_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_10669090 *)&g_10668c78.a_0[0].p_418)->f_0_1;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_10669090 *)&g_10668c78.a_0[0].p_418)->f_0_1;
        l_10.f_0 = 0xffffffffu;
        l_14.f_0 = 4u;
        l_18.f_0 = 0x9bu;
        l_1c.f_0 = 0x3fu;
        *out_edx = in_edx;
        {
            l_1c.f_0 = 0x3fu;
            l_c.f_0 = in_esi;
            l_8.f_0 = l_8.f_0;
            l_4.f_0 = l_4.f_0;
            t1 = (XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0x9bu, 0xffffffffu, &pnx_callee_eax, &reg_ecx, out_edx));
        }
        t2 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg1);
            goto L_10241889;
        }
        eax = t1;
        edx = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg1);
        if (((uint8_t)edx) == 0u)
        {
            goto L_102418fa;
        }
        t3 = ((struct o_10241820_0 *)self)->f_8;
        ((struct o_10241820_0 *)self)->f_32 = (uint8_t)1u;
        l_10.f_0 = in_edi;
        t4 = ((uint32_t)((int16_t)((struct o_1012fb90_v18 *)t3)->f_4c)) - 1u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_414) = t4;
        if (((struct o_10241820_0 *)self)->a_68[(int32_t)((uint32_t)t4)].f_0 == 0u)
        {
            eax = (uint32_t)t4 * 0xb0u;
        }
        else
        {
            t5 = ((struct o_10241820_0 *)self)->f_8;
            ((struct o_10241820_0 *)self)->f_1c = 1u;
            ((struct o_1012fb90_v18 *)t5)->f_5d = (uint8_t)1u;
            eax = t5;
        }
    L_1024188d:;
        if (((uint8_t)edx) != 0u)
        {
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t6 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t7 = (*out_edx);
            if (((uint8_t)t6) == 0u)
            {
                eax = t6;
                edx = t7;
            }
            else
            {
                edx = t7;
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                    t8 = ((struct o_100016c0_v725 *)eax)->f_4;
                    l_8.f_0 = t8;
                    t9 = ((struct o_100016c0_v725 *)eax)->f_8;
                    l_4.f_0 = t9;
                    edx = t9;
                }
                if ((*((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c))->f_8 == 0)
                {
                    eax = (uintptr_t)(*((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c));
                }
                else
                {
                    ecx = (uintptr_t)(*((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c))->f_8;
                    l_10.f_0 = (uintptr_t)(&l_8);
                    *out_edx = (uintptr_t)(&l_8);
                    t10 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                    t11 = (*out_edx);
                    if (((uint8_t)t10) == 0u)
                    {
                        eax = t10;
                        edx = t11;
                    }
                    else
                    {
                        l_10.f_0 = 0u;
                        l_14.f_0 = 8u;
                        t12 = ((uint32_t)((int16_t)((struct o_1012fb90_v18 *)((struct o_10241820_0 *)self)->f_8)->f_4c)) - 1u;
                        t13 = ((struct o_10241820_0 *)self)->f_8;
                        *((uintptr_t *)&g_10668c78.a_0[0].p_414) = t12;
                        *out_eax = t13;
                        *out_edx = (uintptr_t)((struct o_10241820_0 *)self)->f_0;
                        t14 = ((struct o_10241820_0 *)self)->f_0;
                        t15 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t14 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                        t16 = (*out_edx);
                        eax = t15;
                        edx = t16;
                    }
                }
            }
        }
    }
L_102418fa:;
    *out_edx = edx;
    return eax;
L_10241889:;
    ((struct o_10241820_0 *)self)->f_32 = (uint8_t)0u;
    goto L_1024188d;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) LobbyMenu_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
