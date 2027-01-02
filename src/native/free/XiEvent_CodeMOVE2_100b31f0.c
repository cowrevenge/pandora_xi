/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b31f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeMOVE2_100b31f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiAtelBuff_TurnCancel_1008af20.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeMOVE2(uint32_t pnx_entry, struct o_100b31f0_1 *self, uintptr_t in_esi, uintptr_t in_fswx, struct o_100b31f0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d2;
    double d20;
    double d21;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d3;
    double d36;
    double d39;
    double d4;
    double d41;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    double loc_c_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t29;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t40;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b3213;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b321a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b3298;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b32c8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b33a1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b33fd;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b3428;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b34b7;
        default:
            break;
    }
    t1 = self->f_20->a_1[self->f_256];
    if (t1 == 0)
    {
        eax = t1;
        goto L_100b3428;
    }
    eax = t1;
E_100b3213:;
    if (eax != 1u)
    {
        goto L_100b34b7;
    }
E_100b321a:;
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x28, 0x40) + (self->f_258) * XI_BY(32, 36)))) - ((double)self->f_260->a_0[80])));
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + (self->f_258) * XI_BY(32, 36)))) - ((double)self->f_260->a_0[81])));
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + (self->f_258) * XI_BY(32, 36)))) - ((double)self->f_260->a_0[82])));
    t5 = self->f_258;
    t6 = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac;
    d7 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + (self->f_258) * XI_BY(32, 36)))) - ((double)self->f_260->a_0[82])), d2));
    self->f_260->a_0[85] = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d2 * d2)))));
    if (t6 == 0)
    {
        goto L_100b33a1;
    }
    ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)t5) * XI_BY(32, 52)));
    loc_18_f = d2;
    loc_10_f = d3;
    loc_14_f = d4;
    loc_c_f = d8;
E_100b3298:;
    t9 = self->f_260->f_168;
    t10 = CTkInputCtrl_fn_10014cf0(t9, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d11 = xi_fpop(pnx_st, pnx_top);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * cow_bits2f((uint32_t)t9)) * ((double)g_1032b160));
    if ((xi_fsw(d12, loc_c_f, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
    {
        goto L_100b33a1;
    }
E_100b32c8:;
    t13 = *(uint32_t *)&self->f_260->a_0[80];
    t14 = self->f_260->f_168;
    d15 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / loc_c_f));
    CTkInputCtrl_fn_10014cf0((uintptr_t)self->f_260, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d16 = xi_fpop(pnx_st, pnx_top);
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * cow_bits2f((uint32_t)t14)) * ((double)g_1032b160)) * xi_fr(pnx_fcw, d15 * loc_18_f)) + cow_bits2f((uint32_t)t13));
    self->f_260->a_0[80] = (float)((float)d17);
    t18 = *(uint32_t *)&self->f_260->a_0[81];
    t19 = self->f_260->f_168;
    CTkInputCtrl_fn_10014cf0((uintptr_t)self->f_260, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d20 = xi_fpop(pnx_st, pnx_top);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * cow_bits2f((uint32_t)t19)) * ((double)g_1032b160)) * xi_fr(pnx_fcw, d15 * loc_10_f)) + cow_bits2f((uint32_t)t18));
    self->f_260->a_0[81] = (float)((float)d21);
    t22 = *(uint32_t *)&self->f_260->a_0[82];
    t23 = self->f_260->f_168;
    CTkInputCtrl_fn_10014cf0((uintptr_t)self->f_260, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d24 = xi_fpop(pnx_st, pnx_top);
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * cow_bits2f((uint32_t)t23)) * ((double)g_1032b160)) * xi_fr(pnx_fcw, d15 * loc_14_f)) + cow_bits2f((uint32_t)t22));
    self->f_260->a_0[82] = (float)((float)d25);
L_100b33fd:;
E_100b33fd:;
    t29 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_124 | 0x20000u;
    ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_124 = t29;
    self->f_25a = (uint8_t)1u;
    *out_esi = in_esi;
    return;
L_100b33a1:;
E_100b33a1:;
    d26 = (double)(*(float *)((unsigned char *)self + XI_BY(0x28, 0x40) + (self->f_258) * XI_BY(32, 36)));
    self->f_260->a_0[80] = (float)((float)d26);
    d27 = (double)(*(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + (self->f_258) * XI_BY(32, 36)));
    self->f_260->a_0[81] = (float)((float)d27);
    d28 = (double)(*(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + (self->f_258) * XI_BY(32, 36)));
    self->f_260->a_0[82] = (float)((float)d28);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    goto L_100b33fd;
L_100b3428:;
E_100b3428:;
    *out_eax = eax;
    t30 = self->f_2_2;
    XiAtelBuff_TurnCancel((struct o_1008af20_0 *)g_10480af0.a_0[(int32_t)t30], (*out_eax), out_ecx, out_edx);
    t31 = 0u;
    t32 = (*out_edx);
    *out_edx = t32;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t33 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t34 = (*out_edx);
    t35 = self->f_258;
    d36 = xi_fr(pnx_fcw, ((double)((int32_t)t33)) * ((double)g_1032a22c));
    *(float *)((unsigned char *)self + XI_BY(0x28, 0x40) + ((int32_t)t35) * XI_BY(32, 36)) = (float)((float)d36);
    *out_eax = t35 << 5u;
    *out_edx = t34;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t37 = ((XI_AT(-36) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t38 = (*out_edx);
    d39 = xi_fr(pnx_fcw, ((double)((int32_t)t37)) * ((double)g_1032a22c));
    *(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + (self->f_258) * XI_BY(32, 36)) = (float)((float)d39);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t40 = ((XI_AT(-36) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    d41 = xi_fr(pnx_fcw, ((double)((int32_t)t40)) * ((double)g_1032a22c));
    *(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + (self->f_258) * XI_BY(32, 36)) = (float)((float)d41);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
L_100b34b7:;
E_100b34b7:;
    *out_esi = in_esi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMOVE2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a5) XiEvent_CodeMOVE2(((a0) == 0x100b3213u ? 1u : (a0) == 0x100b321au ? 2u : (a0) == 0x100b3298u ? 3u : (a0) == 0x100b32c8u ? 4u : (a0) == 0x100b33a1u ? 5u : (a0) == 0x100b33fdu ? 6u : (a0) == 0x100b3428u ? 7u : (a0) == 0x100b34b7u ? 8u : 0u), (struct o_100b31f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100b31f0_1 *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
