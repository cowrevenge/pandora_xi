/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012b3c0 */
#define XI_TYPED
#include "CTkBattleMode_OnDrawPrimitive_1012b3c0.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "menu_actionm1_fn_1012b380_1012b380.h"

uintptr_t CTkBattleMode_OnDrawPrimitive(uint32_t pnx_entry, struct o_1012b3c0_1 *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_1004e8d0_v14858 *machine_ebp, uintptr_t machine_edi, struct o_1012b3c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint16_t l_c;
    struct o_101359c0_v40 l_8;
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
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1012b3d4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1012b3fc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1012b406;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b428;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b431;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b43d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b452;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b479;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b493;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_1012b4a7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1012b4a9;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
        edx = (uint32_t)in_edx;
        ebp = (uint32_t)in_ebp;
        edi = (uint32_t)in_edi;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
    E_1012b3d4:;
        t1 = ((struct o_1012b3c0_v71 *)eax)->f_4c;
        l_8.f_0_2 = (uint16_t)0u;
        l_c = (uint16_t)((uint16_t)t1);
        t2 = self->f_53;
        ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        if (((uint8_t)t2) == 0u)
        {
            eax = ((((uint32_t)eax & 0xffff0000u) | t1) & 0xffffff00u) | t2;
            edx = in_edx;
            ebp = in_ebp;
            edi = in_edi;
            loc_10 = in_ebx;
            loc_14 = in_esi;
        }
        else
        {
            eax = ((((uint32_t)eax & 0xffff0000u) | t1) & 0xffffff00u) | t2;
        E_1012b3fc:;
            l_18.f_0 = in_ebp;
            l_1c.f_0 = in_edi;
            edx = in_edx;
            ebp = (uintptr_t)(&self->a_14[2]);
            edi = 1u;
            loc_10 = in_ebx;
            loc_14 = in_esi;
            loc_18 = in_ebp;
            loc_1c = in_edi;
        L_1012b406:;
        E_1012b406:;
            l_20.f_0 = 1u;
            l_24.f_0 = 1u;
            l_28.f_0 = edi;
            l_2c.f_0 = (uintptr_t)(&l_8);
            *out_ebx = 0u;
            *out_edi = edi;
            *out_eax = eax;
            *out_edx = edx;
            t3 = (XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), edi, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            t4 = (*out_edx);
            t5 = ((uint32_t)t4 & 0xffff0000u) | ((struct o_100bdbe0_2 *)ebp)->f_0_2;
            l_20.f_0 = t5;
            *out_edx = t5;
            {
                pnx_callee_eax = t3;
                t6 = (menu_actionm1_fn_1012b380((struct o_1012b380_0 *)self, t5, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t7 = (*out_edx);
            if (t6 == 0u)
            {
                edx = t7;
            }
            else
            {
                eax = t6;
                edx = t7;
            E_1012b428:;
                if ((uint32_t)((int16_t)l_c) != edi)
                {
                E_1012b479:;
                    l_20.f_0 = 0u;
                    l_24.f_0 = 0u;
                    l_28.f_0 = 0x80808080u;
                    t14 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
                    l_2c.f_0 = t14;
                    t15 = (uint32_t)((int16_t)l_8.f_0_2);
                    l_30.f_0 = t15;
                    *out_edx = t15;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-52) YmMenuShape_Draw(0u, eax, 0u, t15, t14, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t16 = (*out_edx);
                    edx = t16;
                }
                else
                {
                E_1012b431:;
                    if (((int16_t)self->f_8->f_5e) <= 0)
                    {
                    E_1012b452:;
                        l_20.f_0 = 0u;
                        l_24.f_0 = 0u;
                        l_28.f_0 = 0u;
                        l_2c.f_0 = 0x80805020u;
                        l_30.f_0 = 0x3f800000u;
                        l_34.f_0 = 0x3f800000u;
                        t11 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
                        l_38.f_0 = t11;
                        t12 = (uint32_t)((int16_t)l_8.f_0_2);
                        l_3c.f_0 = t12;
                        *out_edx = t12;
                        {
                            pnx_callee_eax = (*out_eax);
                            (XI_AT(-64) YmMenuShape_ExtraDraw(0u, eax, 0x3f800000u, 0x80805020u, 0u, 0u, t12, t11, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t13 = (*out_edx);
                        edx = t13;
                    }
                    else
                    {
                        ecx = (uintptr_t)self->f_8;
                        edx = ((uint32_t)edx & 0xffff0000u) | self->f_8->f_5e;
                    E_1012b43d:;
                        l_20.f_0 = edx;
                        l_24.f_0 = 0x1eu;
                        t8 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                        l_28.f_0 = t8;
                        t9 = l_8.f_0_4;
                        l_2c.f_0 = t9;
                        l_30.f_0 = eax;
                        *out_edx = t9;
                        {
                            pnx_callee_eax = (*out_eax);
                            *out_ecx = ecx;
                            ((XI_AT(-52) CTkMenuCtrlData_Blur4Draw(eax, t9, t8, 0x1eu, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t10 = (*out_edx);
                        edx = t10;
                    }
                }
            }
        E_1012b493:;
            if (((int32_t)edi) < ((int32_t)self->f_53))
            {
                eax = edi;
                ebp = (uint32_t)ebp + 2u;
                edi = (uint32_t)edi + 1u;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                goto L_1012b406;
            }
            eax = edi;
        E_1012b4a7:;
            ebp = l_18.f_0;
            edi = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    }
E_1012b4a9:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = edi;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkBattleMode_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkBattleMode_OnDrawPrimitive(((a0) == 0x1012b3d4u ? 1u : (a0) == 0x1012b3fcu ? 2u : (a0) == 0x1012b406u ? 3u : (a0) == 0x1012b428u ? 4u : (a0) == 0x1012b431u ? 5u : (a0) == 0x1012b43du ? 6u : (a0) == 0x1012b452u ? 7u : (a0) == 0x1012b479u ? 8u : (a0) == 0x1012b493u ? 9u : (a0) == 0x1012b4a7u ? 10u : (a0) == 0x1012b4a9u ? 11u : 0u), (struct o_1012b3c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_1004e8d0_v14858 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1012b3c0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
