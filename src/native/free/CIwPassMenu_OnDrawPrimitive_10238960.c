/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238960 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwPassMenu_OnDrawPrimitive_10238960.h"
#include "CIwPassMenu_OnDrawPrimitive_get_member_helper_1023da60.h"
#include "CIwPassMenu_wraps_GetCurPos_1023da70.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "mojishadow_10129f00.h"

uintptr_t CIwPassMenu_OnDrawPrimitive(struct o_10238960_0 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10164b80_v226 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    t1 = *((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4);
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t2 = (CIwPassMenu_OnDrawPrimitive_get_member_helper((struct o_1023da60_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    if (((int16_t)t2) > 0)
    {
        edx = t3;
        goto L_1023899a;
    }
    eax = t2;
    edx = t3;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
L_1023899a:;
    l_14.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)edx;
    t4 = (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), reg_edi, (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    if ((*((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4))->f_52 == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        ecx = (uintptr_t)(*((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4));
        edx = t5;
        *out_eax = eax;
        t6 = (uintptr_t)CIwPassMenu_wraps_GetCurPos((struct o_1023da70_0 *)((struct o_10164b80_v226 *)ecx), (*out_edx), &pnx_callee_eax, out_edx);
        t7 = (*out_ecx);
        if (t6 == 0)
        {
            eax = t6;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = ((uintptr_t)(&self->a_0[0].f_1c_4) - (uint32_t)eax + 4u);
            eax = (uint32_t)eax + 4u;
        L_102389c3:;
            t8 = *((uint8_t *)eax);
            ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t8);
            if (((uint8_t)t8) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
                goto L_102389c3;
            }
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
        }
    }
    l_14.f_0 = 0x80808080u;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&self->a_0[0].f_1c_4);
    t9 = ((uint32_t)((int16_t)l_6)) + 4u;
    l_20.f_0 = t9;
    t10 = ((uint32_t)((int16_t)l_8)) + 0x10u;
    l_24.f_0 = t10;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-40) mojishadow(t10, t9, (uintptr_t)(&self->a_0[0].f_1c_4), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (((struct o_10164b80_v76 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_34c)))->f_8 == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
        edx = t11;
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
        ecx = (uintptr_t)((struct o_10164b80_v76 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_34c)))->f_8;
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        t12 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButtonALL((struct o_101190f0_0 *)ecx, (*out_eax), (uint32_t)reg_edi, (*out_edx), &pnx_callee_edi, out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPassMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) CIwPassMenu_OnDrawPrimitive((struct o_10238960_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
