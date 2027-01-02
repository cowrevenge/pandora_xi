/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136560 */
#define XI_TYPED
#include "CTkSpoolMsgBase_EnableDraw_10136560.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetHeadPosition_10126500.h"

void CTkSpoolMsgBase_EnableDraw(uint32_t pnx_entry, struct o_10136560_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10136560_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_101359c0_v40 l_8;
    struct o_102e5039_v51 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    struct o_10136560_v58 *t1;
    struct o_10136560_v110 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10136560_v58 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10136574;
        case 2:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013658f;
        case 3:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10136596;
        case 4:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013659d;
        case 5:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101365ac;
        case 6:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101365b6;
        case 7:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101365cc;
        case 8:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101365d3;
        case 9:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101365d8;
        case 10:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10136630;
        case 11:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10136657;
        case 12:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1013665e;
        case 13:
            eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10136669;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (self->f_8 == 0)
    {
        edx = in_edx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = (uintptr_t)self->f_8;
    E_10136574:;
        t1 = self->f_64;
        l_8.f_0_2 = (uint16_t)0u;
        ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        l_4.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
        if (t1 == 0)
        {
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)t1;
        E_1013658f:;
            if (((struct o_10136560_v61 *)eax)->f_8 == 0)
            {
                edx = in_edx;
            }
            else
            {
                eax = (uintptr_t)((struct o_10136560_v61 *)eax)->f_8;
            E_10136596:;
                if (self->f_48 != 0u)
                {
                    edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_48;
                }
                else
                {
                E_1013659d:;
                    t2 = (uint32_t)((int16_t)((struct o_10136560_v65 *)eax)->f_3c);
                    l_14.f_0 = t2;
                    t3 = (uint32_t)((int16_t)((struct o_10136560_v65 *)eax)->f_3a);
                    l_18.f_0 = t3;
                    *out_edx = t2;
                    (XI_AT(-28) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)ecx, t3, t2, t3, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t4 = (*out_ecx);
                    t5 = (*out_edx);
                    ecx = t4;
                    edx = t5;
                }
            }
        }
    E_101365ac:;
        if (self->f_8->f_6a != 0u)
        {
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            eax = (uintptr_t)self->f_8;
        E_101365b6:;
            t6 = self->f_50;
            l_14.f_0 = t6;
            *out_edx = (uintptr_t)self->f_64;
            t7 = self->f_64;
            t8 = (XI_AT(-24) CTkMsgWinData_RemoveEventFlg(t7->f_18, t6, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_edi, out_edx));
            t9 = (*out_edx);
            if (self->f_48 != 0u)
            {
                edx = t9;
                loc_c = in_esi;
                loc_10 = in_edi;
            }
            else
            {
                edx = t9;
            E_101365cc:;
                if (self->f_64 == 0)
                {
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                }
                else
                {
                    eax = (uintptr_t)self->f_64;
                E_101365d3:;
                    if (((struct o_1000f790_v123 *)eax)->f_8 == 0)
                    {
                        loc_c = l_c.f_0;
                        loc_10 = l_10.f_0;
                    }
                    else
                    {
                    E_101365d8:;
                        l_14.f_0 = 1u;
                        *out_edi = 0u;
                        {
                            pnx_callee_eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
                            ((XI_AT(-24) CTkMenuCtrlData_EnableDrawButton((uintptr_t)self->f_8, 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
                        }
                        self->f_8->f_62 = (uint8_t)1u;
                        self->f_8->f_69 = (uint8_t)1u;
                        l_14.f_0 = (uintptr_t)(&l_8);
                        t10 = self->f_8;
                        t10->f_6a = (uint8_t)1u;
                        *out_edx = (uintptr_t)t10;
                        (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_64->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
                        t11 = (*out_edx);
                        l_14.f_0 = 0u;
                        l_18.f_0 = 0u;
                        l_1c.f_0 = 1u;
                        t12 = (((uint32_t)t11 & 0xffff0000u) | ((uint16_t)(((uint32_t)self->f_4e) << 4u))) + 4u;
                        l_20.f_0 = t12;
                        t13 = l_4.f_0_4 - (uint32_t)l_8.f_0_4;
                        l_24.f_0 = t13;
                        t14 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                        l_28.f_0 = t14;
                        t15 = l_8.f_0_4;
                        l_2c.f_0 = t15;
                        *out_edx = t14;
                        {
                            l_1c.f_0 = 1u;
                            pnx_callee_eax = (uintptr_t)((struct o_10136560_9 *)(*out_eax));
                            (XI_AT(-48) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, t12, 0u, 0u, t15, t14, t13, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t16 = (*out_edx);
                        edx = t16;
                        loc_c = l_c.f_0;
                        loc_10 = l_10.f_0;
                    }
                }
            }
        }
    E_10136630:;
        l_14.f_0 = (uintptr_t)(&self->p_30);
        *out_edx = edx;
        t17 = (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), (*out_esi), (uintptr_t)(&self->p_30), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t18 = (*out_edx);
        l_14.f_0 = 0u;
        t19 = (uintptr_t)self->f_8;
        l_18.f_0 = t19;
        CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t19, 0u, t18, out_edx);
        t20 = (*out_edx);
        t21 = (uint32_t)((int16_t)self->f_4e);
        t22 = self->f_4e;
        self->f_5c = t21;
        if (((int16_t)t22) <= 4)
        {
            eax = t21;
            edx = t20;
        }
        else
        {
            eax = t21;
            edx = t20;
        E_10136657:;
            self->f_5c = 4u;
        }
    E_1013665e:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t23 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t24 = (*out_edx);
        self->f_58 = t23;
        edx = t24;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
E_10136669:;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsgBase_EnableDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CTkSpoolMsgBase_EnableDraw(((a0) == 0x10136574u ? 1u : (a0) == 0x1013658fu ? 2u : (a0) == 0x10136596u ? 3u : (a0) == 0x1013659du ? 4u : (a0) == 0x101365acu ? 5u : (a0) == 0x101365b6u ? 6u : (a0) == 0x101365ccu ? 7u : (a0) == 0x101365d3u ? 8u : (a0) == 0x101365d8u ? 9u : (a0) == 0x10136630u ? 10u : (a0) == 0x10136657u ? 11u : (a0) == 0x1013665eu ? 12u : (a0) == 0x10136669u ? 13u : 0u), (struct o_10136560_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10136560_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
