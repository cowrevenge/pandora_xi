/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void YkWndTrack_MakeList(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    YkWndTrack_YkWndTrack_free_lists(XI_CAST(struct YkWndTrack *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = gcTrackingListNum();
    t4 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint16_t)((uint16_t)(t3 + 1u)));
    if ((uint16_t)(t3 + 1u) != 0u)
    {
        eax = t3 + 1u;
        edx = t4;
        goto L_101fb4f5;
    }
    eax = t3 + 1u;
    edx = t4;
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u) goto L_101fb6ff;
    eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x94u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 0x7au), (uint16_t)(0u));
    return;
L_101fb4f5: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        esi = in_esi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        t5 = (uint32_t)(int16_t)eax * 0x54u;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); *out_edx = edx; t6 = Allocator_Generic(t5, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            ecx = t7;
            edx = t8;
            esi = (uint32_t)(int16_t)eax;
            ebp = 0u;
        }
        else
        {
            ecx = t7;
            edx = t8;
            ebp = t6;
            esi = (uint32_t)(int16_t)eax;
            eax = t6;
            if ((int32_t)(esi - 1u) < 0)
            {
                esi = esi - 1u;
            }
            else
            {
                ebx = ebp;
                esi = esi - 1u;
                esi = esi + 1u;
L_101fb527: ;
                *out_eax = eax;
                *out_edx = edx;
                t9 = item_list_row_reset_colors(XI_CAST(unsigned char *, ebx), out_edx);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if (esi != 1u)
                {
                    eax = t9;
                    edx = t11;
                    ebx = ebx + 0x54u;
                    esi = esi - 1u;
                    goto L_101fb527;
                }
                ecx = t10;
                edx = t11;
                esi = esi - 1u;
            }
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(ebp));
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) == 0u)
    {
        t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)) << 3u;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); *out_edx = edx; t13 = Allocator_Generic(t12, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(t13));
        ecx = t14;
        edx = t15;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) == 0u)
    {
        t16 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)) << 5u;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); *out_edx = t16; t17 = Allocator_Generic(t16, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(t17));
        ecx = t18;
        edx = t19;
    }
    t20 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)(0u));
    if ((int16_t)t20 <= 0)
    {
        eax = 0u;
        goto L_101fb6c0;
    }
    eax = 0u;
    loc_c = 0u;
L_101fb581: ;
    *out_ecx = ecx;
    { pnx_callee_eax = (*out_eax); t21 = (gcTrackingList(eax, &pnx_callee_eax), pnx_callee_eax); }
    t22 = (*out_ecx);
    if (t21 == 0u)
    {
        ecx = t22;
    }
    else
    {
        ebp = t21;
        t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x54u;
        t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 8u;
        t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x20u;
        t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        xi_st16(XI_PTR(unsigned char *, t25), (uint16_t)(0x99u));
        xi_st8(XI_PTR(unsigned char *, t25 + 5u), (uint8_t)(0x80u));
        if ((xi_ld8(XI_PTR(unsigned char *, ebp + 3u)) & 7u) == 0u)
        {
            esi = t25;
            loc_8 = t23;
            loc_4 = t24;
            goto L_101fb606;
        }
        eax = xi_ld8(XI_PTR(unsigned char *, ebp + 3u)) & 7u;
        ecx = t24;
        edx = t26;
        esi = t25;
        loc_8 = t23;
        loc_4 = t24;
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_101fb5f3;
        }
        eax = eax - 1u;
        if (eax != 1u) goto L_101fb6ab;
        xi_st8(XI_PTR(unsigned char *, esi + 2u), (uint8_t)(0xau));
        t27 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp));
        *out_ecx = ecx;
        *out_edx = t27;
        { pnx_callee_eax = (*out_eax); t28 = (GetMonsterName(t27, &pnx_callee_eax), pnx_callee_eax); }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
L_101fb62a: ;
        xi_st32(XI_PTR(unsigned char *, esi + 0x18u), (uint32_t)(eax));
        if (eax != 0u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, eax)) != 0u)
            {
                t35 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp + 6u));
                t36 = (t35 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp + 4u));
                *out_edx = t36;
                { pnx_callee_eax = (*out_eax); t37 = YkWndTrack_MakeList_step_world_to_map_pos(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi + 6u, esi + 8u, t36, (pnx_sp0_src - 0x30u), t35, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx); }
                t38 = (*out_ecx);
                t39 = (*out_edx);
                if ((uint8_t)t37 == 0u)
                {
                    ecx = t38;
                }
                else
                {
                    eax = t37;
                    ecx = t38;
                    edx = t39;
                    t40 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 8u));
                    t41 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 6u));
                    *out_esi = esi;
                    t42 = YkWndTrack_MakeList_inner_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t41, t40, t40, (*out_esi));
                    t43 = (*out_ecx);
                    t44 = (*out_edx);
                    if ((uint8_t)t42 == 0u)
                    {
                        ecx = t43;
                    }
                    else
                    {
                        eax = t42;
                        edx = t44;
                        *out_eax = eax;
                        t45 = YkWndListItem_Set(XI_CAST(unsigned char *, loc_8), 0x80808080u, 0u, 1u, 0u, edx, out_edx);
                        t46 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
                        YkWndListItem_Set(XI_CAST(unsigned char *, loc_8), 0x80808080u, 1u, 0x28u, t46, t46, out_edx);
                        t47 = xi_ld32(XI_PTR(unsigned char *, ebp));
                        xi_st32(XI_PTR(unsigned char *, loc_4 + 4u), (uint32_t)((uint16_t)t47));
                        xi_st32(XI_PTR(unsigned char *, loc_4), (uint32_t)(esi));
                        xi_st32(XI_PTR(unsigned char *, loc_8 + 0x48u), (uint32_t)(loc_4));
                        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 1u)));
                        ecx = (uint16_t)t47;
                    }
                }
            }
        }
    }
L_101fb6ab: ;
    if ((int32_t)(loc_c + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)))
    {
        eax = loc_c + 1u;
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
        loc_c = loc_c + 1u;
        goto L_101fb581;
    }
    eax = loc_c + 1u;
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
L_101fb6c0: ;
    t48 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    *out_esi = esi;
    *out_edx = edx;
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t49, t48, 1u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx);
    t50 = (*out_edx);
    t51 = YkWndTrack_YkWndTrack_GetCurEntry(XI_CAST(struct YkWndTrack *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x20u), out_ecx);
    t52 = (*out_ecx);
    if (t51 == 0u)
    {
        ecx = t52;
    }
    else
    {
        eax = t51;
        ecx = t52;
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 2u), (uint8_t)(0xbu));
    }
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        t54 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x94u), (uint32_t)(t53));
        xi_st16(XI_PTR(unsigned char *, eax + 0x7au), (uint16_t)((uint16_t)t54));
    }
L_101fb6ff: ;
    *out_esi = in_esi;
    return;
L_101fb5f3: ;
    xi_st8(XI_PTR(unsigned char *, esi + 2u), (uint8_t)(9u));
    t31 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp));
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t32 = (GetMonsterName(t31, &pnx_callee_eax), pnx_callee_eax); }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
    goto L_101fb62a;
L_101fb606: ;
    if ((uint16_t)xi_ld32(XI_PTR(unsigned char *, ebp)) == (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
    {
        ecx = (uint16_t)xi_ld32(XI_PTR(unsigned char *, ebp));
        goto L_101fb6ab;
    }
    ecx = (uint16_t)xi_ld32(XI_PTR(unsigned char *, ebp));
    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    xi_st8(XI_PTR(unsigned char *, esi + 2u), (uint8_t)(8u));
    xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)(0xb9u));
    eax = ebp + 8u;
    goto L_101fb62a;
    return;
}
