/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec500 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubA_OnDrawPrimitive_101ec500.h"
#include "BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper_1015b1e0.h"
#include "BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step_1015b240.h"
#include "BlueMagicSetListMenuSubA_do_strchr_wrapper_1011d6e0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "IsBothHandSkill_1015b1f0.h"
#include "mojishadow_10129f00.h"

uintptr_t BlueMagicSetListMenuSubA_OnDrawPrimitive(uint32_t pnx_entry, struct o_101ec500_1 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_101ec500_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10008020_v122 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_c;
    struct o_10131b70_v120 *t1;
    struct o_101ec500_8 *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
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
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101ec517;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101ec51d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101ec527;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            goto E_101ec569;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            goto E_101ec589;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            goto E_101ec590;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            goto E_101ec5af;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            goto E_101ec5b8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101ec5cf;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101ec5dc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101ec5ea;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101ec613;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101ec624;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            goto E_101ec626;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            goto E_101ec62e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_101ec64e;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    self->f_2e = (uint16_t)((uint16_t)(self->f_2e - 1u));
    if (((int16_t)self->f_2e) >= 0)
    {
        eax = (in_eax & 0xffff0000u) | self->f_2e;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | self->f_2e;
    E_101ec517:;
        self->f_2e = (uint16_t)0xffffu;
    }
E_101ec51d:;
    if (((int16_t)self->f_2e) >= 0)
    {
        edx = in_edx;
        ebp = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
    E_101ec527:;
        l_1c.f_0 = in_ebp;
        l_20.f_0 = (uintptr_t)(&l_8);
        t1 = self->f_8;
        l_8.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        *out_edx = in_edx;
        (XI_AT(-36) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (*out_edx);
        t3 = (((uint32_t)((int16_t)self->f_2a)) + ((uint32_t)((int16_t)l_8.f_0_2))) + 4u;
        l_c.f_0 = t3;
        if (self->f_30 == 0)
        {
            edx = t2;
            ebp = t3;
            esi = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2))))) + 4u;
            loc_c = t3;
        }
        else
        {
            eax = (uint32_t)((int16_t)l_8.f_0_2);
            ecx = self->f_30;
            ebp = t3;
            esi = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2))))) + 4u;
            loc_c = t3;
        E_101ec569:;
            t4 = self->f_38;
            l_20.f_0 = t4;
            t5 = (((uint32_t)((int16_t)l_4)) - (uint32_t)eax) - 8u;
            l_24.f_0 = t5;
            l_28.f_0 = esi;
            l_2c.f_0 = (uint32_t)((uint32_t)eax + 4u);
            l_30.f_0 = 1u;
            *out_eax = (uint32_t)eax + 4u;
            *out_edx = t5;
            t6 = XI_CALL_AT(-28, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)1u, (uintptr_t)((uint32_t)eax + 4u), (uintptr_t)esi, (uintptr_t)t5, (uintptr_t)t4);
            t7 = (*out_edx);
            edx = t7;
            esi = (uint32_t)esi + ((uint32_t)t6 * 0x10u);
            loc_c = l_c.f_0;
        }
    E_101ec589:;
        if (self->f_20 == 0)
        {
            eax = self->f_20;
        E_101ec5af:;
            if (self->f_2c == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | self->f_2c;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | self->f_2c;
            E_101ec5b8:;
                l_20.f_0 = (uint32_t)((uint16_t)eax);
                *out_eax = (uint16_t)eax;
                *out_edx = edx;
                t10 = ((struct o_101ec500_8 *)(XI_AT(-36) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, (uint16_t)eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                t11 = (*out_edx);
                if (t10 == 0)
                {
                    eax = (uintptr_t)t10;
                    edx = t11;
                }
                else
                {
                    eax = (uintptr_t)t10;
                    edx = t11;
                    ebp = (uintptr_t)t10;
                E_101ec5cf:;
                    l_20.f_0 = 0u;
                    *out_eax = eax;
                    *out_edx = edx;
                    t12 = (uint32_t)BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper((struct o_100fcc50_v187 *)((struct o_10057fb0_v29323 *)ebp), 0u);
                    t13 = (*out_edx);
                    if (((int32_t)t12) <= 0)
                    {
                        eax = t12;
                        edx = t13;
                        goto L_101ec624;
                    }
                    eax = t12;
                    edx = t13;
                    ebx = 0u;
                L_101ec5dc:;
                E_101ec5dc:;
                    l_20.f_0 = ebx;
                    l_24.f_0 = 0u;
                    *out_eax = eax;
                    *out_edx = edx;
                    t14 = BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step((struct o_1015b240_0 *)((struct o_101ec500_8 *)ebp), 0u, ebx);
                    t15 = (*out_edx);
                    if (t14 == 0)
                    {
                        eax = t14;
                        edx = t15;
                    }
                    else
                    {
                        eax = t14;
                        edx = t15;
                    E_101ec5ea:;
                        l_20.f_0 = 0x80808080u;
                        l_24.f_0 = ebx;
                        l_28.f_0 = 0u;
                        *out_eax = eax;
                        *out_edx = edx;
                        t16 = BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step((struct o_1015b240_0 *)((struct o_101ec500_8 *)ebp), 0u, ebx);
                        t17 = (*out_edx);
                        l_24.f_0 = t16;
                        l_28.f_0 = ebx;
                        l_2c.f_0 = 0u;
                        *out_edx = t17;
                        t18 = IsBothHandSkill((struct o_1015b1f0_0 *)((struct o_101ec500_8 *)ebp), 0u, ebx);
                        t19 = (*out_ecx);
                        t20 = (*out_edx);
                        l_28.f_0 = t18;
                        l_2c.f_0 = esi;
                        t21 = l_c.f_0;
                        l_30.f_0 = t21;
                        *out_eax = t21;
                        *out_edx = t20;
                        {
                            l_1c.f_0 = l_1c.f_0;
                            l_18.f_0 = l_18.f_0;
                            l_14.f_0 = l_14.f_0;
                            l_10.f_0 = l_10.f_0;
                            l_c.f_0 = l_c.f_0;
                            l_8.f_0_4 = l_8.f_0_4;
                            pnx_callee_eax = (*out_eax);
                            t22 = ((XI_AT(-52) mojishadow(t21, esi, t18, l_24.f_0, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t23 = (*out_edx);
                        eax = t22;
                        edx = t23;
                    }
                E_101ec613:;
                    l_20.f_0 = 0u;
                    *out_eax = eax;
                    *out_edx = edx;
                    t24 = (uint32_t)BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper((struct o_100fcc50_v187 *)((struct o_101ec500_8 *)ebp), 0u);
                    t25 = (*out_edx);
                    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)t24))
                    {
                        eax = t24;
                        edx = t25;
                        ebx = (uint32_t)ebx + 1u;
                        esi = (uint32_t)esi + 0x10u;
                        goto L_101ec5dc;
                    }
                    eax = t24;
                    edx = t25;
                    esi = (uint32_t)esi + 0x10u;
                L_101ec624:;
                E_101ec624:;
                }
            }
        }
        else
        {
            eax = self->f_20;
        E_101ec590:;
            l_20.f_0 = 0u;
            t8 = (void *)XI_NARROW((((uint32_t)((int16_t)l_4)) - (uint32_t)ebp) - 4u);
            l_24.f_0 = (uintptr_t)t8;
            l_28.f_0 = (uintptr_t)((struct o_10004f10_18 *)eax);
            l_2c.f_0 = esi;
            l_30.f_0 = ebp;
            *out_eax = (uintptr_t)((struct o_10004f10_18 *)eax);
            {
                pnx_callee_eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
                t9 = ((XI_AT(-52) BlueMagicSetListMenuSubA_do_strchr_wrapper(0u, (uintptr_t)t8, (uintptr_t)t8, 0u, esi, (uintptr_t)((struct o_10004f10_18 *)eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (void *)(*out_esi), ebp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            eax = t9;
            edx = (uint32_t)((int16_t)self->f_26);
            esi = (uint32_t)esi + ((uint32_t)((int16_t)self->f_26));
        }
    E_101ec626:;
        if (self->f_34 == 0)
        {
            ebp = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
        else
        {
            ecx = self->f_34;
            ebp = l_1c.f_0;
        E_101ec62e:;
            t26 = self->f_3c;
            l_1c.f_0 = t26;
            t27 = (((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)l_8.f_0_2))) - 8u;
            l_20.f_0 = t27;
            l_24.f_0 = esi;
            t28 = ((uint32_t)((int16_t)l_8.f_0_2)) + 4u;
            l_28.f_0 = t28;
            l_2c.f_0 = 1u;
            *out_eax = t28;
            *out_edx = t27;
            t29 = XI_CALL_AT(-24, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)1u, (uintptr_t)t28, (uintptr_t)esi, (uintptr_t)t27, (uintptr_t)t26);
            t30 = (uint32_t)(*out_edx);
            eax = t29;
            edx = t30;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    }
E_101ec64e:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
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
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) BlueMagicSetListMenuSubA_OnDrawPrimitive(((a0) == 0x101ec517u ? 1u : (a0) == 0x101ec51du ? 2u : (a0) == 0x101ec527u ? 3u : (a0) == 0x101ec569u ? 4u : (a0) == 0x101ec589u ? 5u : (a0) == 0x101ec590u ? 6u : (a0) == 0x101ec5afu ? 7u : (a0) == 0x101ec5b8u ? 8u : (a0) == 0x101ec5cfu ? 9u : (a0) == 0x101ec5dcu ? 10u : (a0) == 0x101ec5eau ? 11u : (a0) == 0x101ec613u ? 12u : (a0) == 0x101ec624u ? 13u : (a0) == 0x101ec626u ? 14u : (a0) == 0x101ec62eu ? 15u : (a0) == 0x101ec64eu ? 16u : 0u), (struct o_101ec500_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101ec500_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
