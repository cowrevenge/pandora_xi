/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057e10 */
#define XI_TYPED
#include "CMoSchedularTask_Update_10057e10.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmSchedulerTask_OnDie_10057c20.h"
#include "YmSchedulerTask_SetNextTag_10062de0.h"

/* not converted yet: CMoSchedularTask_Interpret */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_Interpret_10057fb0.h"
#ifdef XI_STACK
#define CMoSchedularTask_Interpret(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(CMoSchedularTask_Interpret)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define CMoSchedularTask_Interpret(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(CMoSchedularTask_Interpret)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t CMoSchedularTask_Interpret(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoSchedularTask_Interpret(sp, ...) (CMoSchedularTask_Interpret)(__VA_ARGS__)
#endif
uint32_t CMoSchedularTask_Update(uint32_t pnx_entry, struct o_10057e10_1 *self, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10057e10_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double d10;
    double d11;
    double d12;
    double d16;
    double d21;
    double d22;
    double d23;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_8;
    struct o_100013c0_v172 *t1;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10057e10_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10057e20;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10057e27;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10057e2e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057e41;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057e53;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057e6d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10057e87;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = *(uint32_t *)&l_8.f_0;
            goto E_10057e9d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = *(uint32_t *)&l_8.f_0;
            goto E_10057eb0;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057ec6;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057ede;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057ee7;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057ef2;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10057ef9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f00;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f09;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f0d;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f39;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f3c;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f48;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f53;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f55;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f70;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f7a;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f7c;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10057f8c;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10057e10_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10057fa3;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    if (self->f_145 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_145;
        goto L_10057e2e;
    }
E_10057e20:;
    l_10.f_0 = 1u;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
L_10057e27:;
E_10057e27:;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10057e2e:;
E_10057e2e:;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = YmResource_fn_10071060((struct o_10071060_0 *)(&self->f_80), (*out_edx), out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10057ef9;
    }
    eax = t4;
    edx = t5;
E_10057e41:;
    *(uint32_t *)&l_8.f_0 = 0u;
    if (self->f_140 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_140;
    E_10057e6d:;
        d7 = xi_fr(pnx_fcw, ((double)self->f_98) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
        d8 = (double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0;
        self->f_98 = (float)((float)d7);
        x0 = d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_140;
    E_10057e53:;
        d6 = xi_fr(pnx_fcw, ((double)self->f_98) - ((double)((int32_t)g_1065cb0c)));
        self->f_98 = (float)((float)d6);
        x0 = (double)((int32_t)g_1065cb0c);
    }
E_10057e87:;
    d9 = xi_fr(pnx_fcw, x0 + ((double)self->f_94));
    self->f_94 = (float)((float)d9);
    *(&g_1047bcf8.f_200) = 0u;
    loc_8 = 0u;
L_10057e9d:;
E_10057e9d:;
    d10 = (double)self->f_98;
    if (!(d10 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10057eb0:;
        d11 = (double)((float)(-((double)self->f_98)));
        l_8.f_0 = (float)((float)d11);
        *(uint32_t *)&self->f_98 = 0u;
    }
E_10057ec6:;
    d12 = (double)self->f_98;
    if (self->f_88 != 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = (uintptr_t)self->f_88;
        goto L_10057f00;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10057ede:;
    if (PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
        goto L_10057f8c;
    }
E_10057ee7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-16) YmSchedulerTask_OnDie(0u, (struct o_10057c20_1 *)self, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, (struct o_10057c20_1 *)reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
    E_10057ef2:;
        self->f_145 = (uint8_t)1u;
    }
L_10057ef9:;
E_10057ef9:;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10057f00:;
E_10057f00:;
    if (PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
        goto L_10057f8c;
    }
E_10057f09:;
    if (ecx == 0)
    {
        goto L_10057f8c;
    }
L_10057f0d:;
E_10057f0d:;
    t15 = (uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)ecx)->f_4);
    l_4.f_0 = t15;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t15)) * ((double)self->f_9c)) + ((double)self->f_98));
    self->f_98 = (float)((float)d16);
    *out_eax = eax;
    *out_edx = t15;
    t17 = CMoSchedularTask_Interpret(-16, 0x0u, (uintptr_t)self, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t18 = (*out_edx);
    if (t17 == 1u)
    {
        eax = (uint32_t)t17 - 1u;
        edx = t18;
        goto L_10057e27;
    }
    eax = (uint32_t)t17 - 1u;
    edx = t18;
E_10057f39:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10057ef9;
    }
E_10057f3c:;
    if (((uint8_t)self->f_88->f_0) == 0u)
    {
    E_10057f53:;
        eax = 0u;
    }
    else
    {
        eax = self->f_88->f_0;
        ecx = (uintptr_t)self->f_88;
    E_10057f48:;
        eax = (uint32_t)ecx + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
    }
E_10057f55:;
    l_10.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t19 = YmSchedulerTask_SetNextTag((struct o_10062de0_0 *)self, eax, pnx_st, pnx_top, pnx_fcw);
    t20 = (*out_edx);
    d21 = (double)self->f_98;
    if (d21 != ((double)g_103295d8))
    {
        eax = ((uint32_t)t19 & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t20;
        goto L_10057f7c;
    }
    eax = ((uint32_t)t19 & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t20;
E_10057f70:;
    if (self->f_88 != 0)
    {
        ecx = (uintptr_t)self->f_88;
        goto L_10057f0d;
    }
E_10057f7a:;
L_10057f8c:;
E_10057f8c:;
    d23 = (double)self->f_98;
    if (d23 < ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_8 = *(uint32_t *)&l_8.f_0;
        goto L_10057e9d;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10057fa3:;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10057f7c:;
E_10057f7c:;
    d22 = xi_fr(pnx_fcw, ((double)self->f_98) - ((double)l_8.f_0));
    self->f_98 = (float)((float)d22);
    goto L_10057f8c;
    return 0u;
}

#undef CMoSchedularTask_Interpret
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Update(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) CMoSchedularTask_Update(((a0) == 0x10057e20u ? 1u : (a0) == 0x10057e27u ? 2u : (a0) == 0x10057e2eu ? 3u : (a0) == 0x10057e41u ? 4u : (a0) == 0x10057e53u ? 5u : (a0) == 0x10057e6du ? 6u : (a0) == 0x10057e87u ? 7u : (a0) == 0x10057e9du ? 8u : (a0) == 0x10057eb0u ? 9u : (a0) == 0x10057ec6u ? 10u : (a0) == 0x10057edeu ? 11u : (a0) == 0x10057ee7u ? 12u : (a0) == 0x10057ef2u ? 13u : (a0) == 0x10057ef9u ? 14u : (a0) == 0x10057f00u ? 15u : (a0) == 0x10057f09u ? 16u : (a0) == 0x10057f0du ? 17u : (a0) == 0x10057f39u ? 18u : (a0) == 0x10057f3cu ? 19u : (a0) == 0x10057f48u ? 20u : (a0) == 0x10057f53u ? 21u : (a0) == 0x10057f55u ? 22u : (a0) == 0x10057f70u ? 23u : (a0) == 0x10057f7au ? 24u : (a0) == 0x10057f7cu ? 25u : (a0) == 0x10057f8cu ? 26u : (a0) == 0x10057fa3u ? 27u : 0u), (struct o_10057e10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_10057e10_1 *)(uintptr_t)(a15), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
