/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10049570 */
#define XI_TYPED
#include "YmGenerater_fn_10049570_10049570.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_fn_10183420_10183420.h"

struct o_10049570_r *YmGenerater_fn_10049570(uint32_t pnx_entry, struct o_10049570_1 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_10049570_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    struct o_10049570_t3 *t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_10049570_t3 *t3;
    struct o_10005a40_v6146 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10005a40_v6146 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10049586;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10049592;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100495a1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100495a8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100495af;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100495b4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100495c1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100495ca;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100495d3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100495dc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100495e5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049607;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004960c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049618;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004961c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049622;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004963e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049643;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004964c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049650;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10049674;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10049682;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10049688;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1004968e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004969b;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (self->f_e4->f_8 != 0)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10049674;
    }
    eax = (uintptr_t)self->f_e4;
E_10049586:;
    if ((((uint32_t)((int8_t)((struct o_10049560_v1 *)eax)->f_21)) - 0xbu) > 0x2eu)
    {
        edx = in_edx;
        edi = (uint32_t)((int8_t)((struct o_10049560_v1 *)eax)->f_21);
        goto L_100495b4;
    }
    ecx = ((uint32_t)((int8_t)((struct o_10049560_v1 *)eax)->f_21)) - 0xbu;
    edi = (uint32_t)((int8_t)((struct o_10049560_v1 *)eax)->f_21);
E_10049592:;
    t1 = g_100496a4[g_100496b4[(int32_t)((uint32_t)ecx)]];
    edx = g_100496b4[(int32_t)((uint32_t)ecx)];
    switch (t1 - 0)
    {
        case 0x100495a1u:
            goto L_100495a1;
        case 0x100495a8u:
            goto L_100495a8;
        case 0x100495afu:
            goto L_100495af;
        case 0x100495b4u:
            goto L_100495b4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100495a1:;
E_100495a1:;
    edi = 0x1fu;
L_100495b4:;
E_100495b4:;
    ((struct o_10049570_v162 *)eax)->f_28 = (uint8_t)0u;
    if (edi == 0x57u)
    {
        goto L_1004968e;
    }
E_100495c1:;
    if (edi == 0x47u)
    {
        goto L_1004968e;
    }
E_100495ca:;
    if (edi == 0x22u)
    {
        goto L_1004968e;
    }
E_100495d3:;
    if (edi == 0x24u)
    {
        goto L_1004968e;
    }
E_100495dc:;
    if (edi == 0x5cu)
    {
        goto L_1004968e;
    }
E_100495e5:;
    l_10.f_0 = in_ebp;
    t2 = self->f_e4->f_c;
    l_14.f_0 = t2;
    l_18.f_0 = edi;
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_eax = t2;
    t3 = self->f_e4;
    t4 = ((struct o_10005a40_v6146 *)(XI_AT(-32) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_4), edi, t2, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), out_edx)));
    t5 = t4->f_0;
    t3->f_8 = t5;
    if (t5 != 0)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        eax = t5;
    E_10049607:;
        if (edi != 0x1fu)
        {
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
        }
        else
        {
        E_1004960c:;
            self->f_e4->f_8 = eax;
            edi = self->f_14;
        L_10049618:;
        E_10049618:;
            if (edi == 0)
            {
                loc_4 = l_4.f_0;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                goto L_10049674;
            }
        E_1004961c:;
            if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
            {
                loc_4 = l_4.f_0;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                goto L_10049674;
            }
            ecx = ((struct o_100013c0_t3 *)edi)->f_0;
        E_10049622:;
            t6 = self->f_e4->f_c;
            l_10.f_0 = t6;
            l_14.f_0 = 0x2eu;
            l_18.f_0 = (uintptr_t)(&l_4);
            *out_eax = t6;
            *out_edx = (uintptr_t)(&l_4);
            t7 = ((struct o_10005a40_v6146 *)(XI_AT(-28) SqsSePlay((void *)ecx, (struct x_XiDateTime *)(&l_4), 0x2eu, t6, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), out_edx)));
            t8 = (*out_edx);
            if (t7->f_0 == 0)
            {
                goto L_10049643;
            }
            eax = t7->f_0;
            edx = t8;
        E_1004963e:;
            if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
            {
                goto L_10049650;
            }
        L_10049643:;
        E_10049643:;
            if ((*((struct o_10071270_v495 **)edi))->f_28 == (uintptr_t)((struct o_10071270_v495 **)edi))
            {
                loc_4 = l_4.f_0;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                goto L_10049674;
            }
            eax = (*((struct o_10071270_v495 **)edi))->f_28;
        E_1004964c:;
            edi = eax;
            goto L_10049618;
        }
    }
L_10049674:;
E_10049674:;
    if ((uint32_t)self->f_e4->f_8 <= 1u)
    {
        goto L_1004969b;
    }
    eax = self->f_e4->f_8;
E_10049682:;
    if (eax == 0)
    {
        goto L_1004969b;
    }
    esi = eax;
E_10049688:;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_ebp = in_ebp;
    return *((struct o_10049570_r **)esi);
L_100495a8:;
E_100495a8:;
    edi = 0x25u;
    goto L_100495b4;
L_100495af:;
E_100495af:;
    edi = 0x21u;
    goto L_100495b4;
L_10049650:;
E_10049650:;
    t9 = ((struct o_100013c0_t3 *)eax)->f_0 + 0x30u;
    l_10.f_0 = t9;
    *out_eax = t9;
    t10 = self->f_e4;
    t11 = VCalibrate2_fn_10183420((struct o_10183420_0 *)g_10631f24, (uint32_t)t9, (*out_edx), &pnx_callee_eax, out_edx);
    t10->f_8 = t11;
    self->f_e4->f_28 = (uint8_t)1u;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    goto L_10049674;
L_1004968e:;
E_1004968e:;
    self->f_e4->f_8 = 1u;
    loc_4 = (uintptr_t)self;
    loc_8 = in_esi;
    loc_c = in_edi;
L_1004969b:;
E_1004969b:;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_ebp = in_ebp;
    return 0;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_10049570(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) YmGenerater_fn_10049570(((a0) == 0x10049586u ? 1u : (a0) == 0x10049592u ? 2u : (a0) == 0x100495a1u ? 3u : (a0) == 0x100495a8u ? 4u : (a0) == 0x100495afu ? 5u : (a0) == 0x100495b4u ? 6u : (a0) == 0x100495c1u ? 7u : (a0) == 0x100495cau ? 8u : (a0) == 0x100495d3u ? 9u : (a0) == 0x100495dcu ? 10u : (a0) == 0x100495e5u ? 11u : (a0) == 0x10049607u ? 12u : (a0) == 0x1004960cu ? 13u : (a0) == 0x10049618u ? 14u : (a0) == 0x1004961cu ? 15u : (a0) == 0x10049622u ? 16u : (a0) == 0x1004963eu ? 17u : (a0) == 0x10049643u ? 18u : (a0) == 0x1004964cu ? 19u : (a0) == 0x10049650u ? 20u : (a0) == 0x10049674u ? 21u : (a0) == 0x10049682u ? 22u : (a0) == 0x10049688u ? 23u : (a0) == 0x1004968eu ? 24u : (a0) == 0x1004969bu ? 25u : 0u), (struct o_10049570_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10049570_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
