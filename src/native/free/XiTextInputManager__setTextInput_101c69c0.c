/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c69c0 */
#define XI_TYPED
#include "XiTextInputManager__setTextInput_101c69c0.h"
#include "FsTextInput_setDecidedString_101b5b60.h"

void XiTextInputManager__setTextInput(uint32_t pnx_entry, struct o_101c69c0_1 *self, struct o_101c69c0_2 *arg1, uintptr_t in_edi, uintptr_t in_esi, struct o_101c69c0_1 *machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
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
    struct o_10005a40_v7194 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c69d0;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c69dd;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c69e4;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6a01;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6a03;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6a27;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6a44;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6a46;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6a6a;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6a8c;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6aab;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6acd;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6aef;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6b11;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6b33;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6b55;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6b79;
        case 18:
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6b9d;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6bc2;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_101c6b9d;
    }
E_101c69d0:;
    if ((arg1->f_8 - 1u) > 0xau)
    {
        goto L_101c6bc2;
    }
    eax = arg1->f_8 - 1u;
E_101c69dd:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101c69e4;
        case 1:
            goto L_101c6a27;
        case 9:
            goto L_101c6a6a;
        case 10:
            goto L_101c6a8c;
        case 2:
            goto L_101c6aab;
        case 3:
            goto L_101c6acd;
        case 4:
            goto L_101c6aef;
        case 5:
            goto L_101c6b11;
        case 6:
            goto L_101c6b33;
        case 7:
            goto L_101c6b55;
        case 8:
            goto L_101c6b79;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101c69e4:;
E_101c69e4:;
    t35 = arg1->f_69c;
    t36 = arg1->f_698;
    t37 = arg1->f_398;
    edx = t37;
    loc_c = 8u;
    loc_10 = t35;
    loc_14 = t36;
    loc_1c = t37;
    loc_20 = 0u;
L_101c6a01:;
E_101c6a01:;
    loc_24 = 1u;
L_101c6a03:;
E_101c6a03:;
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)self->f_c->f_0->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c, (uintptr_t)0u, 8u, (uintptr_t)5u, (uintptr_t)loc_24, (uintptr_t)loc_20, (uintptr_t)loc_1c, (uintptr_t)(&arg1->p_4), (uintptr_t)loc_14, (uintptr_t)loc_10, (uintptr_t)loc_c);
    t38 = (*out_edx);
    (XI_AT(-16) FsTextInput_setDecidedString((struct o_101b5b60_0 *)self->f_c, (struct x_menu_conf1 *)(&arg1->p_12), 0u, (uintptr_t)(&arg1->p_12), reg_ebp, reg_ebx, (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    self->f_10->f_2218 = (uintptr_t)arg1;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101c6a27:;
E_101c6a27:;
    t29 = arg1->f_69c;
    t30 = arg1->f_698;
    t31 = arg1->f_398;
    eax = t31;
    loc_c = 0u;
    loc_10 = t29;
    loc_14 = t30;
    loc_1c = t31;
    loc_20 = 0u;
L_101c6a44:;
E_101c6a44:;
    loc_24 = 1u;
L_101c6a46:;
E_101c6a46:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_c->f_0;
    t32 = self->f_c->f_0;
    t33 = XI_CALL_AT(-8, (uintptr_t)t32->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c, (uintptr_t)0u, 8u, (uintptr_t)5u, (uintptr_t)loc_24, (uintptr_t)loc_20, (uintptr_t)loc_1c, (uintptr_t)(&arg1->p_4), (uintptr_t)loc_14, (uintptr_t)loc_10, (uintptr_t)loc_c);
    t34 = (*out_edx);
    (XI_AT(-16) FsTextInput_setDecidedString((struct o_101b5b60_0 *)self->f_c, (struct x_menu_conf1 *)(&arg1->p_12), 0u, t33, reg_ebp, reg_ebx, (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    self->f_10->f_2218 = (uintptr_t)arg1;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101c6a6a:;
E_101c6a6a:;
    t26 = arg1->f_69c;
    t27 = arg1->f_698;
    t28 = arg1->f_398;
    edx = t28;
    loc_c = 8u;
    loc_10 = t26;
    loc_14 = t27;
    loc_1c = t28;
    loc_20 = 1u;
    goto L_101c6a01;
L_101c6a8c:;
E_101c6a8c:;
    t23 = arg1->f_69c;
    t24 = arg1->f_698;
    t25 = arg1->f_398;
    eax = t25;
    loc_c = 0u;
    loc_10 = t23;
    loc_14 = t24;
    loc_1c = t25;
    loc_20 = 1u;
    goto L_101c6a44;
L_101c6aab:;
E_101c6aab:;
    t20 = arg1->f_69c;
    t21 = arg1->f_698;
    t22 = arg1->f_398;
    edx = t22;
    loc_c = 0u;
    loc_10 = t20;
    loc_14 = t21;
    loc_1c = t22;
    loc_20 = 2u;
    goto L_101c6a01;
L_101c6acd:;
E_101c6acd:;
    t17 = arg1->f_69c;
    t18 = arg1->f_698;
    t19 = arg1->f_398;
    eax = t19;
    loc_c = 8u;
    loc_10 = t17;
    loc_14 = t18;
    loc_1c = t19;
    loc_20 = 3u;
    goto L_101c6a44;
L_101c6aef:;
E_101c6aef:;
    t14 = arg1->f_69c;
    t15 = arg1->f_698;
    t16 = arg1->f_398;
    edx = t16;
    loc_c = 8u;
    loc_10 = t14;
    loc_14 = t15;
    loc_1c = t16;
    loc_20 = 4u;
    goto L_101c6a01;
L_101c6b11:;
E_101c6b11:;
    t11 = arg1->f_69c;
    t12 = arg1->f_698;
    t13 = arg1->f_398;
    eax = t13;
    loc_c = 0u;
    loc_10 = t11;
    loc_14 = t12;
    loc_1c = t13;
    loc_20 = 4u;
    goto L_101c6a44;
L_101c6b33:;
E_101c6b33:;
    t8 = arg1->f_69c;
    t9 = arg1->f_698;
    t10 = arg1->f_398;
    edx = t10;
    loc_c = 8u;
    loc_10 = t8;
    loc_14 = t9;
    loc_1c = t10;
    loc_20 = 5u;
    goto L_101c6a01;
L_101c6b55:;
E_101c6b55:;
    t5 = arg1->f_69c;
    t6 = arg1->f_698;
    t7 = arg1->f_398;
    eax = t7;
    loc_c = 8u;
    loc_10 = t5;
    loc_14 = t6;
    loc_1c = t7;
    loc_20 = 5u;
    loc_24 = 0u;
    goto L_101c6a46;
L_101c6b79:;
E_101c6b79:;
    t2 = arg1->f_69c;
    t3 = arg1->f_698;
    t4 = arg1->f_398;
    edx = t4;
    loc_c = 0xau;
    loc_10 = t2;
    loc_14 = t3;
    loc_1c = t4;
    loc_20 = 5u;
    loc_24 = 0u;
    goto L_101c6a03;
L_101c6b9d:;
E_101c6b9d:;
    XI_CALL_AT(-8, (uintptr_t)self->f_c->f_0->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c, (uintptr_t)0u, 8u, (uintptr_t)3u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    self->f_10->f_2218 = 0u;
L_101c6bc2:;
E_101c6bc2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager__setTextInput(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiTextInputManager__setTextInput(((a0) == 0x101c69d0u ? 1u : (a0) == 0x101c69ddu ? 2u : (a0) == 0x101c69e4u ? 3u : (a0) == 0x101c6a01u ? 4u : (a0) == 0x101c6a03u ? 5u : (a0) == 0x101c6a27u ? 6u : (a0) == 0x101c6a44u ? 7u : (a0) == 0x101c6a46u ? 8u : (a0) == 0x101c6a6au ? 9u : (a0) == 0x101c6a8cu ? 10u : (a0) == 0x101c6aabu ? 11u : (a0) == 0x101c6acdu ? 12u : (a0) == 0x101c6aefu ? 13u : (a0) == 0x101c6b11u ? 14u : (a0) == 0x101c6b33u ? 15u : (a0) == 0x101c6b55u ? 16u : (a0) == 0x101c6b79u ? 17u : (a0) == 0x101c6b9du ? 18u : (a0) == 0x101c6bc2u ? 19u : 0u), (struct o_101c69c0_1 *)(uintptr_t)(a1), (struct o_101c69c0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101c69c0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
