/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f4b4c */
#define XI_TYPED
#include "CD3DXText_Initialize_102f4b4c.h"
#include "CD3DXText_OnResetDevice_102f4a63.h"
#include "D3DXCreateSprite_102dadca.h"

uintptr_t CD3DXText_Initialize(uint32_t pnx_entry, struct o_102f4b4c_1 *self, struct o_n22814 **arg1, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_102f4b4c_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10057fb0_v27067 *)(uintptr_t)(xi_my + (-232)))
#define l_14 (*(struct o_10023290_v211 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_100013c0_t3 l_104;
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10057fb0_v27067 l_e8;
    struct o_10023290_v211 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t loc_ec;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_n22816 **t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_ec.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_14.p_10)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_14.p_10)->f_0;
            *out_esi = l_ec.f_0;
            goto E_102f4bc4;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102f4bd8;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102f4c23;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102f4c2a;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_102f4c49;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102f4c86;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_14.p_10)->f_0;
            goto E_102f4c88;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = in_ebp;
    l_ec.f_0 = in_esi;
    self->f_ac = g_109b2640;
    g_109b2640 = (struct o_n22865 *)self;
    self->f_4 = (struct o_n22816 **)arg1;
    l_f0.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-236, (uintptr_t)(*arg1)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    l_f0.f_0 = (uintptr_t)(&l_e8);
    t1 = (uintptr_t)self->f_4;
    l_f4.f_0 = t1;
    XI_CALL_AT(-236, (uintptr_t)(*self->f_4)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_4), (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&l_e8));
    l_f0.f_0 = (uintptr_t)(&l_14);
    t2 = (uintptr_t)self->f_4;
    l_f4.f_0 = t2;
    *out_edx = (uintptr_t)(&l_14);
    XI_CALL_AT(-236, (uintptr_t)(*self->f_4)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_4), (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&l_14));
    t3 = (*out_edx);
    t4 = (*((uint32_t *)&l_e8.p_c)) & 0x20000000u;
    self->f_50 = t4;
    self->f_58 = 0x40u;
    self->f_5c = 0x10u;
    self->f_54 = 0x15u;
    *out_eax = t4;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-240) CD3DXText_OnResetDevice(0u, (struct o_102f4a63_1 *)self, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (struct o_102f4a63_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((int32_t)t5) < 0)
    {
        eax = t5;
        ebx = (uint32_t)in_ebx;
        edi = (uint32_t)in_edi;
        loc_4 = in_ebp;
        loc_ec = in_esi;
    }
    else
    {
        ecx = t6;
        edx = t7;
    E_102f4bc4:;
        l_f0.f_0 = (uintptr_t)(&self->a_c[0]);
        t8 = self->f_4;
        l_f4.f_0 = (uintptr_t)t8;
        *out_eax = (uintptr_t)(&self->a_c[0]);
        *out_edx = edx;
        t9 = (XI_AT(-248) D3DXCreateSprite(((void *)(*out_ecx)), t8, &self->a_c[0], (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t10 = (uint32_t)(*out_edx);
        if (((int32_t)t9) < 0)
        {
            eax = t9;
            ebx = (uint32_t)in_ebx;
            edi = (uint32_t)in_edi;
            loc_4 = in_ebp;
            loc_ec = in_esi;
        }
        else
        {
            edx = t10;
        E_102f4bd8:;
            l_f0.f_0 = in_ebx;
            l_f4.f_0 = in_edi;
            l_f8.f_0 = 0xau;
            edi = (uintptr_t)(&self->f_70);
            eax = 0u;
            ecx = 0xau;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_f8.f_0 = 0u;
            self->f_70 = 0x28u;
            self->f_74 = 0x100u;
            self->f_78 = 0x100u;
            self->f_7c = (uint16_t)1u;
            self->f_80 = 0u;
            self->f_7e = (uint16_t)0x20u;
            self->f_a4 = 0x15u;
            *out_eax = 0x100u;
            *out_edx = (uint32_t)edx;
            t11 = XI_CALL_AT(-244, (uintptr_t)g_10329050, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
            t12 = (uint32_t)(*out_edx);
            self->f_6c = t11;
            if (t11 != 0)
            {
                eax = t11;
                edx = t12;
                goto L_102f4c2a;
            }
        L_102f4c23:;
        E_102f4c23:;
            eax = 0x8007000eu;
        L_102f4c86:;
        E_102f4c86:;
            ebx = l_f0.f_0;
            edi = l_f4.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_14.p_10)->f_0;
            loc_ec = l_ec.f_0;
        }
    }
E_102f4c88:;
    *out_ebx = ebx;
    *out_esi = loc_ec;
    *out_edi = edi;
    *out_ebp = loc_4;
    return eax;
L_102f4c2a:;
E_102f4c2a:;
    self->f_78 = (uint32_t)(-self->f_78);
    l_f8.f_0 = 0u;
    l_fc.f_0 = 0u;
    l_100.f_0 = (uintptr_t)(&self->p_a0);
    l_104.f_0 = 0u;
    l_108.f_0 = (uintptr_t)(&self->f_70);
    l_10c.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&self->p_a0);
    *out_edx = (uint32_t)edx;
    t13 = XI_CALL_AT(-244, (uintptr_t)g_10329040, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)(&self->f_70), (uintptr_t)0u, (uintptr_t)(&self->p_a0), (uintptr_t)0u, (uintptr_t)0u);
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    self->f_98 = t13;
    if (t13 == 0)
    {
        goto L_102f4c23;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_102f4c49:;
    self->f_78 = (uint32_t)(-self->f_78);
    l_f8.f_0 = 2u;
    t16 = self->f_6c;
    l_fc.f_0 = t16;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t17 = XI_CALL_AT(-244, (uintptr_t)g_10329044, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t16, (uintptr_t)2u);
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    l_f8.f_0 = 0u;
    t20 = self->f_6c;
    l_fc.f_0 = t20;
    *out_ecx = t18;
    *out_edx = t19;
    t21 = XI_CALL_AT(-244, (uintptr_t)g_10329048, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t20, (uintptr_t)0u);
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    l_f8.f_0 = 0xffffffu;
    t24 = self->f_6c;
    l_fc.f_0 = t24;
    *out_ecx = t22;
    *out_edx = t23;
    t25 = XI_CALL_AT(-244, (uintptr_t)g_1032904c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t24, (uintptr_t)0xffffffu);
    t26 = (*out_ecx);
    t27 = (uint32_t)(*out_edx);
    t28 = self->f_98;
    l_f8.f_0 = t28;
    t29 = self->f_6c;
    l_fc.f_0 = t29;
    t30 = XI_CALL_AT(-244, (uintptr_t)g_10329064, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t29, (uintptr_t)t28);
    self->f_9c = t30;
    eax = 0u;
    goto L_102f4c86;
    return 0u;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_14
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_Initialize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CD3DXText_Initialize(((a0) == 0x102f4bc4u ? 1u : (a0) == 0x102f4bd8u ? 2u : (a0) == 0x102f4c23u ? 3u : (a0) == 0x102f4c2au ? 4u : (a0) == 0x102f4c49u ? 5u : (a0) == 0x102f4c86u ? 6u : (a0) == 0x102f4c88u ? 7u : 0u), (struct o_102f4b4c_1 *)(uintptr_t)(a1), (struct o_n22814 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_102f4b4c_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
