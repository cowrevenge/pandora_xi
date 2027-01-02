/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136cd0 */
#define XI_TYPED
#include "CTkEventMsg_OnDrawCalc_10136cd0.h"
#include "CTkEventCtrl_IsDataEND_10126820.h"
#include "CTkEventCtrl_IsTimeOut_101268a0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkEventMsg_OnDrawCalc(struct o_10136cd0_0 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22956 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_n22956 l_8;
    struct o_102e5039_v51 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_c;
    struct o_1010ad90_1 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_100013c0_v172 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_100013c0_v172 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uint32_t t5;
    struct o_1000d400_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
    }
    else
    {
        ecx = self->f_8;
        l_1c.f_0 = in_ebx;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = ((struct o_1010ad90_1 *)(XI_AT(-32) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)ecx, (*out_eax), ecx, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
        t2 = (*out_edx);
        t3 = self->f_58;
        l_c.f_0 = (uint32_t)t3;
        if (self->f_58 == 0)
        {
            ebx = (uintptr_t)t1;
            esi = 0u;
        }
        else
        {
            edx = t2;
            ebx = (uintptr_t)t1;
            loc_c = (uint32_t)t3;
            esi = 0u;
        L_10136cfd:;
            l_20.f_0 = (uintptr_t)(&l_c);
            CTkObList_GetNext((struct o_100016c0_v553 **)(&l_c), edx, out_edx);
            t4 = (*out_edx);
            if (((int32_t)esi) > 8)
            {
                goto L_10136d17;
            }
            edx = t4;
            if (l_c.f_0 != 0u)
            {
                esi = esi + 1u;
                goto L_10136cfd;
            }
            esi = esi + 1u;
        L_10136d17:;
            if (((int32_t)esi) > 4)
            {
                esi = 4u;
            }
        }
        t5 = (esi << 4u) + 4u;
        t6 = ((struct o_1010ad90_1 *)ebx)->f_4;
        t7 = l_1c.f_0;
        t6->f_4 = t5;
        if (self->f_8 == 0)
        {
            eax = self->f_8;
            edx = (uintptr_t)t6;
            ebx = t7;
        }
        else
        {
            ecx = t5;
            edx = (uintptr_t)t6;
            ebx = t7;
            if (self->f_64 == 0)
            {
                eax = self->f_64;
            }
            else
            {
                eax = self->f_64;
                if (((struct o_10136cd0_v44 *)eax)->f_8 != 0)
                {
                    if (self->f_48 == 0u)
                    {
                        l_8.f_0_2 = (uint16_t)0u;
                        ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
                        l_4.f_0_2 = (uint16_t)0u;
                        *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
                        l_1c.f_0 = (uintptr_t)(&l_8);
                        (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10136cd0_v44 *)eax)->f_8, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
                        l_1c.f_0 = 0u;
                        l_20.f_0 = 0u;
                        l_24.f_0 = 1u;
                        t8 = (esi << 4u) + 4u;
                        l_28.f_0 = t8;
                        t9 = l_4.f_0_4 - (uint32_t)l_8.f_0_4;
                        l_2c.f_0 = t9;
                        t10 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                        l_30.f_0 = t10;
                        t11 = l_8.f_0_4;
                        l_34.f_0 = t11;
                        *out_eax = t11;
                        *out_edx = t9;
                        {
                            l_24.f_0 = 1u;
                            pnx_callee_eax = (*out_eax);
                            t12 = (XI_AT(-56) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, t8, 0u, 0u, t11, t10, t9, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t13 = (*out_edx);
                        eax = t12;
                        edx = t13;
                    }
                }
            }
            *out_ebx = ebx;
            *out_edx = edx;
            t14 = (XI_AT(-28) CTkEventCtrl_IsTimeOut((uintptr_t)self->f_68, 0u, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t15 = (*out_edx);
            if (((uint8_t)t14) == 0u)
            {
                eax = t14;
                edx = t15;
            }
            else
            {
                eax = t14;
                edx = t15;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                t16 = CTkEventCtrl_IsDataEND((struct o_10126820_0 *)self->f_68);
                t17 = (*out_edx);
                eax = t16;
                edx = t17;
            }
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)eax;
                t18 = (CTkMenuMng_CTkMenuMng_IsHideMode((struct o_1015dce0_3 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
            }
            t19 = (*out_edx);
            if (((uint8_t)t18) != 0u)
            {
                eax = t18;
                edx = t19;
            }
            else
            {
                eax = t18;
                t20 = self->f_8;
                l_1c.f_0 = t20;
                *out_eax = (uint32_t)eax;
                *out_edx = t20;
                t21 = CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t20);
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if (((uint8_t)t21) == 0u)
                {
                    eax = t21;
                    edx = t23;
                }
                else
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    l_1c.f_0 = 0xffffffffu;
                    l_20.f_0 = 5u;
                    l_24.f_0 = 0x8bu;
                    l_28.f_0 = 0x3eu;
                    *out_ebx = ebx;
                    *out_edx = edx;
                    {
                        l_28.f_0 = 0x3eu;
                        l_18.f_0 = l_18.f_0;
                        l_14.f_0 = l_14.f_0;
                        l_10.f_0 = l_10.f_0;
                        t24 = (uint32_t)(XI_AT(-44) CTkInputCtrl_fn_10123a70(5u, eax, (*out_ebx), (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
                    }
                    t25 = (*out_edx);
                    if (((uint8_t)t24) != 1u)
                    {
                        eax = t24;
                        edx = t25;
                    }
                    else
                    {
                        edx = t25;
                        t26 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10118980_0 *)self->f_8)->f_4c;
                        l_1c.f_0 = t26;
                        l_20.f_0 = 5u;
                        *out_eax = (uintptr_t)self->f_0;
                        *out_edx = t26;
                        t27 = self->f_0;
                        t28 = XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t27 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)t26);
                        t29 = (*out_edx);
                        eax = t28;
                        edx = t29;
                    }
                }
            }
            if (self->f_60 != 0u)
            {
                t30 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10118980_0 *)self->f_8)->f_4c;
                l_1c.f_0 = t30;
                l_20.f_0 = 5u;
                *out_eax = (uintptr_t)self->f_0;
                *out_edx = t30;
                t31 = self->f_0;
                t32 = XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t31 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)t30);
                t33 = (*out_edx);
                eax = t32;
                edx = t33;
            }
        }
    }
    *out_ebx = ebx;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkEventMsg_OnDrawCalc((struct o_10136cd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
