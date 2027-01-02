/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb4b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndTrack_MakeList_101fb4b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "GetMonsterName_1008a8e0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndTrack_MakeList_inner_step_101fb390.h"
#include "YkWndTrack_MakeList_step_world_to_map_pos_101fb440.h"
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"
#include "YkWndTrack_YkWndTrack_free_lists_101fb330.h"
#include "gcTrackingListNum_100f94b0.h"
#include "gcTrackingList_100f9480.h"
#include "item_list_row_reset_colors_101f4af0.h"

void YkWndTrack_MakeList(struct o_101fb4b0_0 *self, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_101fb4b0_v80 *t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    struct o_101fb4b0_v85 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_1003ebf0_v275 **t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    (XI_AT(-24) YkWndTrack_YkWndTrack_free_lists((struct o_101fb330_0 *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = gcTrackingListNum();
    t4 = (*out_edx);
    self->f_52 = (uint16_t)((uint16_t)((uint32_t)t3 + 1u));
    if (((uint16_t)((uint32_t)t3 + 1u)) != 0u)
    {
        eax = (uint32_t)t3 + 1u;
        edx = t4;
        goto L_101fb4f5;
    }
    eax = (uint32_t)t3 + 1u;
    edx = t4;
    (XI_AT(-36) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    if (g_10663888 == 0)
    {
        goto L_101fb6ff;
    }
    eax = g_10663888;
    ((struct o_1007d2c0_v32 *)eax)->a_0[1].f_0_4 = 0u;
    ((struct o_1007d2c0_v32 *)eax)->a_0[0].f_7a_2 = (uint16_t)0u;
    return;
L_101fb4f5:;
    if (self->f_54 != 0)
    {
        ecx = self->f_54;
        esi = in_esi;
    }
    else
    {
        ecx = self->f_54;
        t5 = ((uint32_t)((int16_t)((uint32_t)eax))) * 0x54u;
        {
            l_1c.f_0 = in_esi;
            l_18.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t6 = (XI_AT(-36) Allocator_Generic(XI_ROOM(t5), &pnx_callee_eax, out_ecx, out_edx));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0)
        {
            ecx = t7;
            edx = t8;
            esi = (uint32_t)((int16_t)((uint32_t)eax));
            ebp = 0u;
        }
        else
        {
            ecx = t7;
            edx = t8;
            ebp = t6;
            esi = (uint32_t)((int16_t)((uint32_t)eax));
            eax = t6;
            if (((int32_t)(((uint32_t)esi) - 1u)) < 0)
            {
                esi = ((uint32_t)esi) - 1u;
            }
            else
            {
                ebx = ebp;
                esi = ((uint32_t)esi) - 1u;
                esi = ((uint32_t)esi) + 1u;
            L_101fb527:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if (((uint32_t)esi) != 1u)
                {
                    eax = t9;
                    edx = t11;
                    ebx = (uint32_t)ebx + 0x54u;
                    esi = ((uint32_t)esi) - 1u;
                    goto L_101fb527;
                }
                ecx = t10;
                edx = t11;
                esi = ((uint32_t)esi) - 1u;
            }
        }
        self->f_54 = ebp;
    }
    if (self->f_58 == 0)
    {
        t12 = ((uint32_t)((int16_t)self->f_52)) << 3u;
        {
            l_1c.f_0 = in_esi;
            l_18.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t13 = (XI_AT(-36) Allocator_Generic(XI_ROOM(t12), &pnx_callee_eax, out_ecx, out_edx));
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        self->f_58 = t13;
        ecx = t14;
        edx = t15;
    }
    if (self->f_5c == 0u)
    {
        t16 = ((uint32_t)((int16_t)self->f_52)) << 5u;
        {
            l_1c.f_0 = in_esi;
            l_18.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = t16;
            t17 = (uint32_t)(XI_AT(-36) Allocator_Generic(XI_ROOM(t16), &pnx_callee_eax, out_ecx, out_edx));
        }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        self->f_5c = t17;
        ecx = t18;
        edx = t19;
    }
    t20 = self->f_52;
    self->f_50 = (uint16_t)0u;
    if (((int16_t)t20) <= 0)
    {
        eax = 0u;
        goto L_101fb6c0;
    }
    eax = 0u;
    loc_c = 0u;
L_101fb581:;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101fb440_10 *)(*out_eax));
        t21 = (gcTrackingList((uint32_t)eax, &pnx_callee_eax), ((struct o_101fb4b0_v80 *)pnx_callee_eax));
    }
    t22 = (*out_ecx);
    if (t21 == 0)
    {
        ecx = t22;
    }
    else
    {
        ebp = (uintptr_t)t21;
        t23 = (uint32_t)(uintptr_t)(((unsigned char *)(self->f_54) + ((int32_t)((uint32_t)((int16_t)self->f_50))) * XI_BY(84, 88)));
        t24 = (uint32_t)self->f_58 + (((uint32_t)((int16_t)self->f_50)) * 8u);
        t25 = (struct o_101fb4b0_v85 *)XI_NARROW(self->f_5c + (((uint32_t)((int16_t)self->f_50)) * 0x20u));
        t26 = self->f_58;
        t25->f_0 = (uint16_t)0x99u;
        t25->f_5 = (uint8_t)0x80u;
        if ((((struct o_101fb4b0_v80 *)ebp)->f_3_1 & 7u) == 0u)
        {
            esi = (uintptr_t)t25;
            loc_8 = t23;
            loc_4 = t24;
            goto L_101fb606;
        }
        eax = ((struct o_101fb4b0_v80 *)ebp)->f_3_1 & 7u;
        ecx = t24;
        edx = t26;
        esi = (uintptr_t)t25;
        loc_8 = t23;
        loc_4 = t24;
        if (((uint32_t)eax) == 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            goto L_101fb5f3;
        }
        eax = ((uint32_t)eax) - 1u;
        if (((uint32_t)eax) != 1u)
        {
            goto L_101fb6ab;
        }
        ((struct o_101fb4b0_v85 *)esi)->f_2 = (uint8_t)0xau;
        t27 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101fb4b0_v80 *)ebp)->f_0_2;
        *out_ecx = ecx;
        *out_edx = t27;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101fb440_10 *)(*out_eax));
            t28 = (GetMonsterName(t27, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
    L_101fb62a:;
        ((struct o_101fb4b0_v115 *)esi)->f_18 = (uintptr_t)((uint8_t *)eax);
        if (((uint8_t *)eax) != 0)
        {
            if ((*((uint8_t *)eax)) != 0u)
            {
                t35 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101fb4b0_v80 *)ebp)->f_6;
                t36 = (t35 & 0xffff0000u) | ((struct o_101fb4b0_v80 *)ebp)->f_4;
                *out_edx = t36;
                {
                    pnx_callee_eax = (uintptr_t)((struct o_101fb440_10 *)(*out_eax));
                    t37 = (XI_AT(-48) YkWndTrack_MakeList_step_world_to_map_pos(0u, (struct o_101fb440_1 *)self, esi + 6u, esi + 8u, t36, t35, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx));
                }
                t38 = (*out_ecx);
                t39 = (*out_edx);
                if (((uint8_t)t37) == 0u)
                {
                    ecx = t38;
                }
                else
                {
                    eax = t37;
                    ecx = t38;
                    edx = t39;
                    t40 = (((uint32_t)eax) & 0xffff0000u) | ((struct o_101fb4b0_v115 *)esi)->f_8;
                    t41 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101fb4b0_v115 *)esi)->f_6;
                    *out_esi = esi;
                    t42 = YkWndTrack_MakeList_inner_step((struct o_101fb390_0 *)self, t41, t40, t40, (*out_esi));
                    t43 = (*out_ecx);
                    t44 = (*out_edx);
                    if (((uint8_t)t42) == 0u)
                    {
                        ecx = t43;
                    }
                    else
                    {
                        eax = t42;
                        edx = t44;
                        *out_eax = (uint32_t)eax;
                        t45 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014a700_v31 *)loc_8), 0x80808080u, 0u, 1u, 0u, edx, out_edx);
                        t46 = ((struct o_101fb4b0_v115 *)esi)->f_18;
                        YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014a700_v31 *)loc_8), 0x80808080u, 1u, 0x28u, t46, t46, out_edx);
                        t47 = ((struct o_101fb4b0_v80 *)ebp)->f_0_4;
                        ((struct o_10005a40_v7158 *)loc_4)->f_4 = (uint32_t)((uint16_t)t47);
                        ((struct o_10005a40_v7158 *)loc_4)->f_0 = esi;
                        ((struct o_1014a700_v31 *)loc_8)->f_48 = (uintptr_t)((struct o_10005a40_v7158 *)loc_4);
                        self->f_50 = (uint16_t)((uint16_t)(self->f_50 + 1u));
                        ecx = (uint16_t)t47;
                    }
                }
            }
        }
    }
L_101fb6ab:;
    if (((int32_t)(loc_c + 1u)) < ((int16_t)self->f_52))
    {
        eax = loc_c + 1u;
        edx = (uint32_t)((int16_t)self->f_52);
        loc_c = loc_c + 1u;
        goto L_101fb581;
    }
    eax = loc_c + 1u;
    edx = (uint32_t)((int16_t)self->f_52);
L_101fb6c0:;
    t48 = (((uint32_t)eax) & 0xffff0000u) | self->f_50;
    t49 = self->f_54;
    *out_esi = esi;
    *out_edx = edx;
    (XI_AT(-44) YkWndList_SetItem((struct o_101f7020_0 *)self, t49, t48, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t50 = (*out_edx);
    t51 = ((struct o_1003ebf0_v275 **)YkWndTrack_YkWndTrack_GetCurEntry((struct o_101fb400_0 *)self, out_ecx));
    t52 = (*out_ecx);
    if (t51 == 0)
    {
        ecx = t52;
    }
    else
    {
        eax = (uintptr_t)t51;
        ecx = t52;
        (*((struct o_1003ebf0_v275 **)eax))->f_2 = (uint8_t)0xbu;
    }
    if (g_10663888 != 0)
    {
        eax = g_10663888;
        t53 = self->f_5c;
        t54 = self->f_50;
        ((struct o_1007d2c0_v32 *)eax)->a_0[1].f_0_4 = t53;
        ((struct o_1007d2c0_v32 *)eax)->a_0[0].f_7a_2 = (uint16_t)((uint16_t)t54);
    }
L_101fb6ff:;
    *out_esi = in_esi;
    return;
L_101fb5f3:;
    ((struct o_101fb4b0_v85 *)esi)->f_2 = (uint8_t)9u;
    t31 = (((uint32_t)eax) & 0xffff0000u) | ((struct o_101fb4b0_v80 *)ebp)->f_0_2;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101fb440_10 *)(*out_eax));
        t32 = (GetMonsterName(t31, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
    goto L_101fb62a;
L_101fb606:;
    if (((uint16_t)((struct o_101fb4b0_v80 *)ebp)->f_0_4) == ((uint32_t)((int16_t)g_10485f7a.f_0_2)))
    {
        ecx = (uint16_t)((struct o_101fb4b0_v80 *)ebp)->f_0_4;
        goto L_101fb6ab;
    }
    ecx = (uint16_t)((struct o_101fb4b0_v80 *)ebp)->f_0_4;
    edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    ((struct o_101fb4b0_v85 *)esi)->f_2 = (uint8_t)8u;
    ((struct o_101fb4b0_v85 *)esi)->f_0 = (uint16_t)0xb9u;
    eax = (uintptr_t)(&((struct o_101fb4b0_v80 *)ebp)->p_8);
    goto L_101fb62a;
    return;
}

#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YkWndTrack_MakeList((struct o_101fb4b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
