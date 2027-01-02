/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208f00 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_update_cursor_help_10208f00.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndItemCtrlPlntSubC_update_cursor_help_shared_step_101ec2f0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uintptr_t YkWndItemCtrlPlntSubC_update_cursor_help(struct o_10208f00_0 *self, struct o_10142dd0_2 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_10005a40_v7194 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)arg1, (*out_eax), (uintptr_t)arg1, (*out_edx), out_ecx);
        t2 = (*out_ecx);
        if (arg1->f_38 == 0u)
        {
            ecx = t2;
            edx = arg1->f_38;
            goto L_10208f45;
        }
        eax = t1;
        edx = arg1->f_38;
        if (((int32_t)((uint32_t)eax)) >= ((int16_t)arg1->f_20))
        {
            ecx = (uint32_t)((int16_t)arg1->f_20);
            goto L_10208f45;
        }
        if (((((uint32_t)eax) * 0x54u) + ((uint32_t)edx)) == 0u)
        {
            ecx = (((uint32_t)eax) * 8u) - ((uint32_t)eax);
            goto L_10208f45;
        }
        ecx = (((uint32_t)eax) * 8u) - ((uint32_t)eax);
        eax = (((uint32_t)eax) * 0x54u) + ((uint32_t)edx);
        eax = ((struct o_10142dd0_v121 *)eax)->f_48;
    L_10208f47:;
        if (self->f_20 != 0u)
        {
            goto L_10208f7f;
        }
        if (((int32_t)eax) <= 8192)
        {
            goto L_10208f7f;
        }
        l_14.f_0 = eax;
        ((struct o_10142170_v36 *)g_106636a0)->f_2a = (uint16_t)0xcu;
        t3 = g_106636a0;
        ((struct o_10142170_v36 *)t3)->f_30 = (uintptr_t)c_10208d90;
        ((struct o_10142170_v36 *)t3)->f_38 = eax;
        (XI_AT(-24) YkWndItemCtrlPlntSubC_update_cursor_help_shared_step((struct o_101ec2f0_0 *)g_106636a0, eax, out_edx));
    L_10208f8a:;
        if (((struct o_101d1e90_v315 *)g_1066442c)->f_8 == 0)
        {
            eax = ((struct o_101d1e90_v315 *)g_1066442c)->f_8;
            edx = g_1066442c;
        }
        else
        {
            eax = ((struct o_101d1e90_v315 *)g_1066442c)->f_8;
            edx = g_1066442c;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t4 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t5 = (*out_edx);
            if (((uint8_t)t4) == 0u)
            {
                eax = t4;
                edx = t5;
            }
            else
            {
                edx = t5;
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                    t6 = ((struct o_100016c0_v725 *)eax)->f_4;
                    l_8.f_0 = t6;
                    t7 = ((struct o_100016c0_v725 *)eax)->f_8;
                    l_4.f_0 = t7;
                    edx = t7;
                }
                l_14.f_0 = (uintptr_t)(&l_8);
                *out_edx = edx;
                t8 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_101d1e90_v315 *)g_1066442c)->f_8, (struct o_10056160_v50 *)(&l_8));
                t9 = (*out_edx);
                if (((uint8_t)t8) == 0u)
                {
                    eax = t8;
                    edx = t9;
                }
                else
                {
                    eax = t8;
                    l_14.f_0 = 0u;
                    l_18.f_0 = 8u;
                    l_1c.f_0 = (uintptr_t)arg1;
                    *out_eax = eax;
                    *out_edx = (uintptr_t)self->f_0;
                    t10 = self->f_0;
                    t11 = XI_CALL_AT(-16, (uintptr_t)t10->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)8u, (uintptr_t)0u);
                    t12 = (*out_edx);
                    eax = t11;
                    edx = t12;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
L_10208f45:;
    eax = 0u;
    goto L_10208f47;
L_10208f7f:;
    YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)g_106636a0);
    goto L_10208f8a;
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
#define YkWndItemCtrlPlntSubC_update_cursor_help(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndItemCtrlPlntSubC_update_cursor_help((struct o_10208f00_0 *)(uintptr_t)(a0), (struct o_10142dd0_2 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
