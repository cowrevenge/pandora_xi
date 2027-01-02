/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2ea0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CodeMOVE_7XiEventFv_native_100b2ea0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiAtelBuff_TurnCancel_1008af20.h"
#include "XiEvent_getwork_100af4b0.h"

void CodeMOVE_7XiEventFv_native(uint32_t pnx_entry, struct o_100b2ea0_1 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_100b2ea0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    float l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    float l_c;
    float l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d17;
    double d18;
    double d2;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d3;
    double d32;
    double d36;
    double d38;
    double d4;
    double d45;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uintptr_t loc_1c;
    double loc_c_f;
    uintptr_t t1;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t19;
    uintptr_t t20;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t37;
    uint32_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b2ec3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b2eca;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            loc_18_f = l_18;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c;
            *out_esi = l_1c.f_0;
            goto E_100b2f3e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b2f6e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            loc_18_f = l_18;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c;
            *out_esi = l_1c.f_0;
            goto E_100b300c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c;
            goto E_100b3068;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b30a7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c;
            goto E_100b3136;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c;
            goto E_100b314b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c;
            goto E_100b316f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_100b31ad;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_100b31c2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b31d0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b31d4;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c;
            goto E_100b31e4;
        default:
            break;
    }
    l_1c.f_0 = in_esi;
    t1 = self->f_20->a_1[self->f_256];
    if (t1 == 0)
    {
        eax = t1;
        edx = t1;
    E_100b30a7:;
        *out_eax = eax;
        XiAtelBuff_TurnCancel((struct o_1008af20_0 *)g_10480af0.a_0[self->f_2_2], (*out_eax), out_ecx, out_edx);
        t28 = 0u;
        t29 = (*out_edx);
        l_20.f_0 = 2u;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t30 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        *(uint32_t *)&l_4 = (uint32_t)t30;
        l_20.f_0 = 4u;
        t31 = self->f_258;
        d32 = xi_fr(pnx_fcw, ((double)((int32_t)t30)) * ((double)g_1032a22c));
        *(float *)((unsigned char *)self + XI_BY(0x28, 0x40) + ((int32_t)t31) * XI_BY(32, 36)) = (float)((float)d32);
        *out_edx = t31 << 5u;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t33 = ((XI_AT(-36) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t34 = (*out_edx);
        *(uint32_t *)&l_4 = (uint32_t)t33;
        l_20.f_0 = 6u;
        t35 = self->f_258;
        d36 = xi_fr(pnx_fcw, ((double)((int32_t)t33)) * ((double)g_1032a22c));
        *(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + ((int32_t)t35) * XI_BY(32, 36)) = (float)((float)d36);
        *out_eax = t35 << 5u;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t37 = ((XI_AT(-36) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        *(uint32_t *)&l_4 = (uint32_t)t37;
        d38 = xi_fr(pnx_fcw, ((double)((int32_t)t37)) * ((double)g_1032a22c));
        *(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + (self->f_258) * XI_BY(32, 36)) = (float)((float)d38);
        self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
        loc_1c = in_esi;
        loc_18_f = (double)l_18;
    }
    else
    {
        eax = t1;
    E_100b2ec3:;
        if (eax != 1u)
        {
            loc_1c = in_esi;
            loc_18_f = (double)l_18;
        }
        else
        {
        E_100b2eca:;
            d2 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x28, 0x40) + (self->f_258) * XI_BY(32, 36)))) - ((double)self->f_260->a_0[80]));
            l_14.f_0 = (float)((float)((double)((float)d2)));
            d3 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + (self->f_258) * XI_BY(32, 36)))) - ((double)self->f_260->a_0[81]));
            l_18 = (float)((float)((double)((float)d3)));
            d4 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + (self->f_258) * XI_BY(32, 36)))) - ((double)self->f_260->a_0[82]));
            l_10.f_0 = (float)((float)((double)((float)d4)));
            t5 = self->f_258;
            t6 = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac;
            self->f_260->a_0[85] = (float)((float)xi_fr(pnx_fcw, atan2(-d4, (double)((float)d2))));
            d7 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d4)) * ((double)((float)d4))) + xi_fr(pnx_fcw, ((double)((float)d2)) * ((double)((float)d2)))))));
            l_c = (float)((float)d7);
            if (t6 == 0)
            {
                loc_18_f = (double)((float)d3);
                goto L_100b300c;
            }
            ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)t5) * XI_BY(32, 52)));
            loc_14_f = (double)((float)d2);
            loc_18_f = (double)((float)d3);
            loc_10_f = (double)((float)d4);
            loc_c_f = d7;
        E_100b2f3e:;
            t8 = *(uint32_t *)&self->f_260->f_168;
            *(uint32_t *)&l_8 = (uint32_t)t8;
            t9 = CTkInputCtrl_fn_10014cf0(t8, in_fswx, pnx_st, pnx_top, pnx_fcw);
            d10 = xi_fpop(pnx_st, pnx_top);
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * ((double)l_8)) * ((double)g_1032b160));
            d12 = (double)l_c;
            if ((xi_fsw(d11, d12, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
            {
                loc_18_f = (double)l_18;
                goto L_100b300c;
            }
        E_100b2f6e:;
            d13 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_c));
            l_c = (float)((float)((double)((float)d13)));
            d14 = xi_fr(pnx_fcw, d13 * ((double)l_18));
            l_18 = (float)((float)((double)((float)d14)));
            t15 = *(uint32_t *)&self->f_260->a_0[80];
            *(uint32_t *)&l_4 = (uint32_t)t15;
            t16 = *(uint32_t *)&self->f_260->f_168;
            *(uint32_t *)&l_8 = (uint32_t)t16;
            CTkInputCtrl_fn_10014cf0((uintptr_t)self->f_260, in_fswx, pnx_st, pnx_top, pnx_fcw);
            d17 = xi_fpop(pnx_st, pnx_top);
            d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * ((double)l_8)) * ((double)g_1032b160)) * xi_fr(pnx_fcw, ((double)l_c) * ((double)l_14.f_0))) + ((double)l_4));
            self->f_260->a_0[80] = (float)((float)d18);
            t19 = *(uint32_t *)&self->f_260->a_0[82];
            *(uint32_t *)&l_8 = (uint32_t)t19;
            t20 = *(uint32_t *)&self->f_260->f_168;
            *(uint32_t *)&l_4 = (uint32_t)t20;
            CTkInputCtrl_fn_10014cf0((uintptr_t)self->f_260, in_fswx, pnx_st, pnx_top, pnx_fcw);
            d21 = xi_fpop(pnx_st, pnx_top);
            d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * ((double)l_4)) * ((double)g_1032b160)) * xi_fr(pnx_fcw, ((double)l_c) * ((double)l_10.f_0))) + ((double)l_8));
            self->f_260->a_0[82] = (float)((float)d22);
            loc_1c = l_1c.f_0;
            loc_18_f = (double)l_18;
        L_100b3068:;
        E_100b3068:;
            d26 = (double)(*(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + (self->f_258) * XI_BY(32, 36)));
            self->f_260->a_0[81] = (float)((float)d26);
            t27 = self->f_2_2;
            self->f_25a = (uint8_t)1u;
            ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t27])->f_124 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t27])->f_124 | 0x20000u);
        }
    }
E_100b3136:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = self->f_2_2;
        ecx = g_10480af0.a_0[self->f_2_2];
    E_100b314b:;
        l_20.f_0 = in_edi;
        t39 = ((struct o_10084640_v0 *)ecx)->f_120;
        if (!((((((struct o_10084640_v0 *)ecx)->f_128 >> 0xeu) | (t39 >> 0x15u)) | (t39 >> 0x14u)) & 1u))
        {
        E_100b316f:;
            t40 = *(uint32_t *)&self->f_260->a_0[81];
            *(uint32_t *)&l_8 = (uint32_t)t40;
            t41 = *(uint32_t *)&self->f_260->a_0[82];
            *(uint32_t *)&l_4 = (uint32_t)t41;
            t42 = *(uint32_t *)&self->f_260->a_0[80];
            *(uint32_t *)&l_c = (uint32_t)t42;
            l_20.f_0 = (uintptr_t)(&l_18);
            if (eax != (uint32_t)((int16_t)g_10485f7a.f_0_2))
            {
                eax = t40;
                ecx = t42;
                edx = t41;
            E_100b31c2:;
                l_24.f_0 = edx;
                l_28.f_0 = eax;
                l_2c.f_0 = ecx;
                *out_eax = eax;
                t44 = (XI_AT(-48) VCalibrate2_fn_10181300((struct o_10181300_0 *)g_10631f24, &l_18, ecx, edx, reg_ebx, (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)eax), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
                eax = t44;
            }
            else
            {
                eax = t40;
                ecx = t42;
                edx = t41;
            E_100b31ad:;
                l_24.f_0 = 0x42480000u;
                l_28.f_0 = edx;
                l_2c.f_0 = eax;
                l_30.f_0 = ecx;
                *out_eax = eax;
                t43 = (XI_AT(-52) VCalibrate2_fn_10181290((void *)g_10631f24, 0x42480000u, &l_18, ecx, edx, xi_as_f32((uint32_t)eax), pnx_st, pnx_top, pnx_fcw, out_ecx));
                eax = t43;
            }
        E_100b31d0:;
            if (((uint8_t)eax) != 1u)
            {
                loc_1c = l_1c.f_0;
            }
            else
            {
            E_100b31d4:;
                d45 = (double)l_18;
                self->f_260->a_0[81] = (float)((float)d45);
                loc_1c = l_1c.f_0;
            }
        }
    }
E_100b31e4:;
    *out_esi = loc_1c;
    *out_edi = in_edi;
    return;
L_100b300c:;
E_100b300c:;
    d23 = (double)(*(float *)((unsigned char *)self + XI_BY(0x28, 0x40) + (self->f_258) * XI_BY(32, 36)));
    self->f_260->a_0[80] = (float)((float)d23);
    d24 = (double)(*(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + (self->f_258) * XI_BY(32, 36)));
    self->f_260->a_0[81] = (float)((float)d24);
    d25 = (double)(*(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + (self->f_258) * XI_BY(32, 36)));
    self->f_260->a_0[82] = (float)((float)d25);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    loc_1c = in_esi;
    goto L_100b3068;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeMOVE_7XiEventFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) CodeMOVE_7XiEventFv_native(((a0) == 0x100b2ec3u ? 1u : (a0) == 0x100b2ecau ? 2u : (a0) == 0x100b2f3eu ? 3u : (a0) == 0x100b2f6eu ? 4u : (a0) == 0x100b300cu ? 5u : (a0) == 0x100b3068u ? 6u : (a0) == 0x100b30a7u ? 7u : (a0) == 0x100b3136u ? 8u : (a0) == 0x100b314bu ? 9u : (a0) == 0x100b316fu ? 10u : (a0) == 0x100b31adu ? 11u : (a0) == 0x100b31c2u ? 12u : (a0) == 0x100b31d0u ? 13u : (a0) == 0x100b31d4u ? 14u : (a0) == 0x100b31e4u ? 15u : 0u), (struct o_100b2ea0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100b2ea0_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
