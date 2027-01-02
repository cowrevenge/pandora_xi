/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f1b0 */
#define XI_TYPED
#include "CBaseRenderer_Receive_1025f1b0.h"

uintptr_t CBaseRenderer_Receive(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    uint32_t l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1025f1b0_v189 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1025f1b0_v189 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1025f1b0_v189 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_1025f1b0_v189 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_1025f1b0_v189 *t35;
    uintptr_t t36;
    struct o_1025f1b0_v189 *t37;
    uintptr_t t38;
    struct o_1025f1b0_v189 *t39;
    uint32_t t4;
    uintptr_t t40;
    struct o_1025f1b0_v189 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_1025f1b0_v189 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1025f1dd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1025f1e5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1025f1f5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1025f209;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f210;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f220;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi - 0x7cu;
            goto E_1025f22f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_1025f232;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f237;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f24e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            goto E_1025f25f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f262;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f271;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f27b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1025f27d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f284;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f288;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f290;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f297;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f2a7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi - 0x7cu;
            goto E_1025f2b6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f2b9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f2c6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f2d9;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f2e0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f2e7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi - 0x94u;
            goto E_1025f2ee;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_1025f2f1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_28 = l_28.f_0;
            goto E_1025f2f6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_1025f2f8;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1025f2fa;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_103276e0;
    l_c.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t1 = arg_0x4;
    l_28.f_0 = t1;
    *out_eax = (uintptr_t)((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
    *out_edx = in_edx;
    t2 = ((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
    t3 = XI_CALL_AT(-36, (uintptr_t)t2->f_98, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_1025f1dd:;
    if (((int32_t)eax) >= 0)
    {
    E_1025f1f5:;
        if (((struct o_1025f1b0_1 *)self)->a_0[0].f_14 != 1u)
        {
            eax = ((struct o_1025f1b0_1 *)self)->a_0[0].f_14;
            ebx = g_1032918c;
            ebp = g_10329188;
            loc_18 = in_ebx;
            loc_1c = in_ebp;
            loc_20 = in_esi;
            loc_24 = in_edi;
            goto L_1025f27d;
        }
        eax = ((struct o_1025f1b0_1 *)self)->a_0[0].f_14;
        ebx = g_1032918c;
        ebp = g_10329188;
    E_1025f209:;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
        t5 = ((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
        t6 = XI_CALL_AT(-36, (uintptr_t)t5->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    E_1025f210:;
        ((struct o_1025f1b0_1 *)self)->f_b4 = 0u;
        l_28.f_0 = self + 0x7cu;
        l_14.f_0 = self + 0x7cu;
        *out_edx = edx;
        XI_CALL_AT(-36, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x7cu));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    E_1025f220:;
        l_4.f_0_4 = 0u;
        if (((struct o_1025f1b0_1 *)self)->a_0[0].f_14 != 0)
        {
            eax = ((struct o_1025f1b0_1 *)self)->a_0[0].f_14;
            goto L_1025f237;
        }
        eax = ((struct o_1025f1b0_1 *)self)->a_0[0].f_14;
    E_1025f22f:;
        l_28.f_0 = self + 0x7cu;
        *out_edx = edx;
        XI_CALL_AT(-36, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x7cu));
        t11 = (*out_edx);
        edx = t11;
    E_1025f232:;
    L_1025f2f8:;
    E_1025f2f8:;
        eax = 0u;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
    }
    else
    {
        ecx = eax;
    E_1025f1e5:;
        eax = (-(((uint32_t)eax + 0x7ffbfdd5u) != 0u)) & (uint32_t)ecx;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
E_1025f2fa:;
    t49 = l_c.f_0;
    in_fs_base->f_0 = t49;
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    *out_edx = edx;
    return eax;
L_1025f237:;
E_1025f237:;
    ((struct o_1025f1b0_1 *)self)->f_b4 = 1u;
    l_28.f_0 = self + 0x94u;
    l_10 = (uint32_t)(self + 0x94u);
    *out_edx = edx;
    XI_CALL_AT(-36, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t12 = (*out_edx);
    edx = t12;
E_1025f24e:;
    t13 = arg_0x4;
    l_28.f_0 = t13;
    t14 = ((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
    l_4.f_0_1 = (uint8_t)1u;
    *out_eax = (uintptr_t)t14;
    *out_edx = edx;
    t15 = XI_CALL_AT(-36, (uintptr_t)t14->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t13);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_1025f25f:;
    l_28.f_0 = self + 0x94u;
    *out_eax = eax;
    t18 = XI_CALL_AT(-36, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t19 = (*out_ecx);
    eax = t18;
    ecx = t19;
E_1025f262:;
    l_4.f_0_4 = 0xffffffffu;
    t20 = l_14.f_0;
    l_28.f_0 = t20;
    *out_edx = t20;
    XI_CALL_AT(-36, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t20);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ecx = t21;
    edx = t22;
E_1025f271:;
    t23 = ((struct o_1025f1b0_1 *)self)->a_0[2].f_1c;
    l_28.f_0 = t23;
    *out_eax = t23;
    t24 = XI_CALL_AT(-36, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t23);
    eax = t24;
E_1025f27b:;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
L_1025f27d:;
E_1025f27d:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
    t25 = ((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
    t26 = XI_CALL_AT(-36, (uintptr_t)t25->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_1025f284:;
    if (((int32_t)eax) >= 0)
    {
    E_1025f290:;
        *out_eax = (uintptr_t)((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
        *out_edx = edx;
        t28 = ((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
        t29 = XI_CALL_AT(-36, (uintptr_t)t28->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
    E_1025f297:;
        ((struct o_1025f1b0_1 *)self)->f_b4 = 0u;
        l_28.f_0 = self + 0x7cu;
        arg_0x4 = self + 0x7cu;
        *out_edx = edx;
        XI_CALL_AT(-36, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x7cu));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        ecx = t32;
        edx = t33;
    E_1025f2a7:;
        l_4.f_0_4 = 2u;
        if (((struct o_1025f1b0_1 *)self)->a_0[0].f_14 != 0)
        {
            eax = ((struct o_1025f1b0_1 *)self)->a_0[0].f_14;
        E_1025f2b9:;
            l_28.f_0 = self + 0x94u;
            l_10 = (uint32_t)(self + 0x94u);
            XI_CALL_AT(-36, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
        E_1025f2c6:;
            t34 = ((struct o_1025f1b0_1 *)self)->a_0[3].f_c;
            l_28.f_0 = t34;
            t35 = ((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
            l_4.f_0_1 = (uint8_t)3u;
            *out_eax = t34;
            t36 = XI_CALL_AT(-36, (uintptr_t)t35->f_a8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t34);
            eax = t36;
        E_1025f2d9:;
            *out_edx = (uintptr_t)((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
            t37 = ((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
            XI_CALL_AT(-36, (uintptr_t)t37->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t38 = (*out_edx);
            edx = t38;
        E_1025f2e0:;
            *out_eax = (uintptr_t)((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
            t39 = ((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
            t40 = XI_CALL_AT(-36, (uintptr_t)t39->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            eax = t40;
        E_1025f2e7:;
            *out_eax = eax;
            *out_edx = (uintptr_t)((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
            t41 = ((struct o_1025f1b0_1 *)self)->a_0[0].f_0;
            t42 = XI_CALL_AT(-36, (uintptr_t)t41->f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
        E_1025f2ee:;
            l_28.f_0 = self + 0x94u;
            *out_edx = edx;
            XI_CALL_AT(-36, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
            t45 = (*out_ecx);
            t46 = (*out_edx);
            ecx = t45;
            edx = t46;
        E_1025f2f1:;
            t47 = arg_0x4;
            l_28.f_0 = t47;
            eax = t47;
            loc_28 = t47;
        }
        else
        {
            eax = ((struct o_1025f1b0_1 *)self)->a_0[0].f_14;
        E_1025f2b6:;
            l_28.f_0 = self + 0x7cu;
            loc_28 = self + 0x7cu;
        }
    E_1025f2f6:;
        *out_edx = edx;
        XI_CALL_AT(-36, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)loc_28);
        t48 = (*out_edx);
        edx = t48;
    }
    else
    {
    E_1025f288:;
        ((struct o_1025f1b0_1 *)self)->f_b4 = 0u;
    }
    goto L_1025f2f8;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_Receive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) CBaseRenderer_Receive(((a0) == 0x1025f1ddu ? 1u : (a0) == 0x1025f1e5u ? 2u : (a0) == 0x1025f1f5u ? 3u : (a0) == 0x1025f209u ? 4u : (a0) == 0x1025f210u ? 5u : (a0) == 0x1025f220u ? 6u : (a0) == 0x1025f22fu ? 7u : (a0) == 0x1025f232u ? 8u : (a0) == 0x1025f237u ? 9u : (a0) == 0x1025f24eu ? 10u : (a0) == 0x1025f25fu ? 11u : (a0) == 0x1025f262u ? 12u : (a0) == 0x1025f271u ? 13u : (a0) == 0x1025f27bu ? 14u : (a0) == 0x1025f27du ? 15u : (a0) == 0x1025f284u ? 16u : (a0) == 0x1025f288u ? 17u : (a0) == 0x1025f290u ? 18u : (a0) == 0x1025f297u ? 19u : (a0) == 0x1025f2a7u ? 20u : (a0) == 0x1025f2b6u ? 21u : (a0) == 0x1025f2b9u ? 22u : (a0) == 0x1025f2c6u ? 23u : (a0) == 0x1025f2d9u ? 24u : (a0) == 0x1025f2e0u ? 25u : (a0) == 0x1025f2e7u ? 26u : (a0) == 0x1025f2eeu ? 27u : (a0) == 0x1025f2f1u ? 28u : (a0) == 0x1025f2f6u ? 29u : (a0) == 0x1025f2f8u ? 30u : (a0) == 0x1025f2fau ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
