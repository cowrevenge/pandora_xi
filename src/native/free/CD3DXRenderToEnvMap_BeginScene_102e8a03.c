/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8a03 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_BeginScene_102e8a03.h"

uintptr_t CD3DXRenderToEnvMap_BeginScene(uint32_t pnx_entry, struct o_102e8a03_1 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102e8a03_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-40)))
#define l_8 (*(struct o_100030c0_v5 ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10023290_v4 l_28;
    struct o_100030c0_v5 **l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_102e8a03_v100 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_102e8a03_v100 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_100030c0_v5 **t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_102e8a03_v100 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102e8a03_v100 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102e8a1c;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8a2a;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102e8a2c;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102e8a33;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8a4b;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8a4f;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8a66;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102e8a6e;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8a7b;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8a89;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8a90;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8aa5;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8aad;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8ab4;
        case 15:
            eax = (*out_eax);
            self = machine_esi;
            goto E_102e8ac2;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8ace;
        case 17:
            eax = (*out_eax);
            self = machine_esi;
            goto E_102e8ad0;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102e8ad9;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102e8ae0;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102e8ae5;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8af8;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102e8afc;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8b0a;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8b1d;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8b25;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8b2e;
        case 27:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8b3a;
        case 28:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102e8b3e;
        case 29:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102e8b53;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    t1 = self->f_460;
    l_8 = 0;
    if (t1 != 1u)
    {
        goto L_102e8a2c;
    }
E_102e8a1c:;
    l_38.f_0 = (uintptr_t)(&l_28);
    l_3c.f_0 = 0u;
    t2 = (uintptr_t)self->f_34;
    l_40.f_0 = t2;
    *out_edx = (uintptr_t)(&l_28);
    XI_CALL_AT(-52, (uintptr_t)(*self->f_34)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_34), (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)(&l_28));
    t3 = (*out_edx);
    edx = t3;
E_102e8a2a:;
L_102e8a7b:;
E_102e8a7b:;
    t21 = (*((uint32_t *)&l_28.p_8)) & 1u;
    t22 = *((uint32_t *)&l_28.p_8);
    self->f_46c = t21;
    if (t22 & 1u)
    {
        goto L_102e8ab4;
    }
E_102e8a89:;
    t23 = (uintptr_t)self->f_20;
    if (t23 != 0)
    {
        goto L_102e8aad;
    }
E_102e8a90:;
    l_38.f_0 = (uintptr_t)(&self->f_20);
    l_3c.f_0 = 1u;
    l_40.f_0 = 0u;
    t24 = self->f_10;
    l_44.f_0 = t24;
    t25 = self->f_c;
    l_48.f_0 = t25;
    l_4c.f_0 = t25;
    t26 = (uintptr_t)self->f_8;
    l_50.f_0 = t26;
    *out_eax = t26;
    *out_edx = (uintptr_t)(*self->f_8);
    t27 = *self->f_8;
    t28 = XI_CALL_AT(-52, (uintptr_t)t27->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 7u, (uintptr_t)t26, (uintptr_t)t25, (uintptr_t)t25, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)(&self->f_20));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_102e8aa5:;
    if (((int32_t)eax) < 0)
    {
        goto L_102e8b53;
    }
L_102e8aad:;
E_102e8aad:;
    t30 = self->f_20;
    l_8 = t30;
    loc_8 = (uintptr_t)t30;
L_102e8ad9:;
E_102e8ad9:;
    t37 = self->f_24;
    if (t37 != 0)
    {
        goto L_102e8afc;
    }
E_102e8ae0:;
    t38 = self->f_14;
    if (t38 == 0u)
    {
        goto L_102e8afc;
    }
E_102e8ae5:;
    l_38.f_0 = (uintptr_t)(&self->f_24);
    l_3c.f_0 = 0u;
    t39 = self->f_18;
    l_40.f_0 = t39;
    t40 = self->f_c;
    l_44.f_0 = t40;
    l_48.f_0 = t40;
    t41 = (uintptr_t)self->f_8;
    l_4c.f_0 = t41;
    *out_eax = t41;
    *out_edx = (uintptr_t)(*self->f_8);
    t42 = *self->f_8;
    t43 = XI_CALL_AT(-52, (uintptr_t)t42->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)t40, (uintptr_t)0u, 6u, (uintptr_t)t41, (uintptr_t)t40, (uintptr_t)t40, (uintptr_t)t39, (uintptr_t)0u, (uintptr_t)(&self->f_24));
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_102e8af8:;
    if (((int32_t)eax) < 0)
    {
        goto L_102e8b53;
    }
    loc_8 = (uintptr_t)l_8;
L_102e8afc:;
E_102e8afc:;
    t45 = self->f_24;
    l_38.f_0 = t45;
    l_3c.f_0 = loc_8;
    t46 = (uintptr_t)self->f_8;
    l_40.f_0 = t46;
    XI_CALL_AT(-52, (uintptr_t)(*self->f_8)->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 3u, (uintptr_t)t46, (uintptr_t)loc_8, (uintptr_t)t45);
E_102e8b0a:;
    l_38.f_0 = (uintptr_t)(&self->p_474);
    t47 = (uintptr_t)self->f_8;
    l_3c.f_0 = t47;
    *out_edx = (uintptr_t)(&self->p_474);
    XI_CALL_AT(-52, (uintptr_t)(*self->f_8)->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 2u, (uintptr_t)t47, (uintptr_t)(&self->p_474));
    t48 = (*out_edx);
    edx = t48;
E_102e8b1d:;
    t49 = self->f_46c;
    if (t49 != 0u)
    {
    E_102e8b25:;
        t50 = (uintptr_t)l_8;
        l_38.f_0 = t50;
        *out_edx = edx;
        XI_CALL_AT(-52, (uintptr_t)(*l_8)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*l_8), (uintptr_t)0u, 1u, (uintptr_t)t50);
        t51 = (*out_edx);
        edx = t51;
    }
E_102e8b2e:;
    t52 = (uintptr_t)self->f_8;
    l_38.f_0 = t52;
    *out_eax = t52;
    t53 = XI_CALL_AT(-52, (uintptr_t)(*self->f_8)->f_88, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 1u, (uintptr_t)t52);
    eax = t53;
E_102e8b3a:;
    if (((int32_t)eax) >= 0)
    {
    E_102e8b3e:;
        t54 = (uint32_t)arg_0x4;
        self->f_464 = t54;
        self->f_468 = 1u;
        eax = 0u;
    }
L_102e8b53:;
E_102e8b53:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_4.f_0;
    return eax;
L_102e8a2c:;
E_102e8a2c:;
    t4 = (uintptr_t)self->f_30;
    if (t4 != 0)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        loc_8 = 0u;
        goto L_102e8a6e;
    }
E_102e8a33:;
    l_38.f_0 = (uintptr_t)(&self->f_30);
    l_3c.f_0 = 0u;
    t5 = self->f_10;
    l_40.f_0 = t5;
    l_44.f_0 = 1u;
    t6 = self->f_1c;
    l_48.f_0 = t6;
    t7 = self->f_c;
    l_4c.f_0 = t7;
    l_50.f_0 = t7;
    t8 = (uintptr_t)self->f_8;
    l_54.f_0 = t8;
    *out_eax = t8;
    *out_edx = (uintptr_t)(*self->f_8);
    t9 = *self->f_8;
    t10 = XI_CALL_AT(-52, (uintptr_t)t9->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 8u, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)1u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)(&self->f_30));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102e8a4b:;
    if (((int32_t)eax) >= 0)
    {
        loc_4 = l_4.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_8 = (uintptr_t)l_8;
        goto L_102e8a6e;
    }
E_102e8a4f:;
    l_38.f_0 = (uintptr_t)(&self->f_30);
    l_3c.f_0 = 0u;
    t12 = self->f_10;
    l_40.f_0 = t12;
    l_44.f_0 = 0u;
    t13 = self->f_1c;
    l_48.f_0 = t13;
    t14 = self->f_c;
    l_4c.f_0 = t14;
    l_50.f_0 = t14;
    t15 = (uintptr_t)self->f_8;
    l_54.f_0 = t15;
    *out_eax = t15;
    *out_edx = (uintptr_t)(*self->f_8);
    t16 = *self->f_8;
    t17 = XI_CALL_AT(-52, (uintptr_t)t16->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 8u, (uintptr_t)t15, (uintptr_t)t14, (uintptr_t)t14, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)(&self->f_30));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_102e8a66:;
    if (((int32_t)eax) < 0)
    {
        goto L_102e8b53;
    }
    loc_4 = l_4.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_8 = (uintptr_t)l_8;
L_102e8a6e:;
E_102e8a6e:;
    l_38.f_0 = (uintptr_t)(&l_28);
    l_3c.f_0 = 0u;
    t19 = (uintptr_t)self->f_30;
    l_40.f_0 = t19;
    *out_edx = edx;
    XI_CALL_AT(-52, (uintptr_t)(*self->f_30)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_28), (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)0u, (uintptr_t)(&l_28));
    t20 = (*out_edx);
    edx = t20;
    goto L_102e8a7b;
L_102e8ab4:;
E_102e8ab4:;
    t31 = self->f_460;
    l_38.f_0 = (uintptr_t)(&l_8);
    l_3c.f_0 = 0u;
    if (t31 != 1u)
    {
    E_102e8ad0:;
        t35 = (uintptr_t)self->f_30;
        l_40.f_0 = t35;
        *out_edx = (uintptr_t)(&l_8);
        XI_CALL_AT(-52, (uintptr_t)(*self->f_30)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_30), (uintptr_t)0u, 3u, (uintptr_t)t35, (uintptr_t)0u, (uintptr_t)(&l_8));
        t36 = (*out_edx);
        edx = t36;
        loc_8 = (uintptr_t)l_8;
    }
    else
    {
    E_102e8ac2:;
        t32 = arg_0x4;
        l_40.f_0 = t32;
        t33 = (uintptr_t)self->f_34;
        l_44.f_0 = t33;
        *out_edx = (uintptr_t)(&l_8);
        XI_CALL_AT(-52, (uintptr_t)(*self->f_34)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_34), (uintptr_t)0u, 4u, (uintptr_t)t33, (uintptr_t)t32, (uintptr_t)0u, (uintptr_t)(&l_8));
        t34 = (*out_edx);
        edx = t34;
    E_102e8ace:;
        loc_8 = (uintptr_t)l_8;
    }
    goto L_102e8ad9;
    return 0u;
}

#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_BeginScene(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) CD3DXRenderToEnvMap_BeginScene(((a0) == 0x102e8a1cu ? 1u : (a0) == 0x102e8a2au ? 2u : (a0) == 0x102e8a2cu ? 3u : (a0) == 0x102e8a33u ? 4u : (a0) == 0x102e8a4bu ? 5u : (a0) == 0x102e8a4fu ? 6u : (a0) == 0x102e8a66u ? 7u : (a0) == 0x102e8a6eu ? 8u : (a0) == 0x102e8a7bu ? 9u : (a0) == 0x102e8a89u ? 10u : (a0) == 0x102e8a90u ? 11u : (a0) == 0x102e8aa5u ? 12u : (a0) == 0x102e8aadu ? 13u : (a0) == 0x102e8ab4u ? 14u : (a0) == 0x102e8ac2u ? 15u : (a0) == 0x102e8aceu ? 16u : (a0) == 0x102e8ad0u ? 17u : (a0) == 0x102e8ad9u ? 18u : (a0) == 0x102e8ae0u ? 19u : (a0) == 0x102e8ae5u ? 20u : (a0) == 0x102e8af8u ? 21u : (a0) == 0x102e8afcu ? 22u : (a0) == 0x102e8b0au ? 23u : (a0) == 0x102e8b1du ? 24u : (a0) == 0x102e8b25u ? 25u : (a0) == 0x102e8b2eu ? 26u : (a0) == 0x102e8b3au ? 27u : (a0) == 0x102e8b3eu ? 28u : (a0) == 0x102e8b53u ? 29u : 0u), (struct o_102e8a03_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102e8a03_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
