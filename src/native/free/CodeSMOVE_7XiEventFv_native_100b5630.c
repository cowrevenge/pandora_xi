/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5630 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CodeSMOVE_7XiEventFv_native_100b5630.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiAtelBuff_TurnCancel_1008af20.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CodeSMOVE_7XiEventFv_native(uint32_t pnx_entry, struct o_100b5630_1 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_100b5630_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double d15;
    double d16;
    double d17;
    double d2;
    double d20;
    double d21;
    double d24;
    double d25;
    double d28;
    double d3;
    double d30;
    double d36;
    double d37;
    double d4;
    double d45;
    double d48;
    double d52;
    double d6;
    double d60;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uintptr_t loc_1c;
    double loc_c_f;
    uintptr_t t1;
    uintptr_t t14;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t29;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t7;
    uintptr_t t8;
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
            goto E_100b5653;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b565a;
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
            goto E_100b56e2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5712;
        case 5:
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
            goto E_100b5766;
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
            goto E_100b576e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b57cd;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b58ab;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100b5954;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100b5969;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100b598d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100b59cb;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100b59e0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b59ee;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b59f2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100b5a02;
        default:
            break;
    }
    l_1c.f_0 = in_esi;
    t1 = self->f_20->a_1[self->f_256];
    if (t1 == 0)
    {
        edx = t1;
    E_100b58ab:;
        *out_eax = self->f_2_2;
        t40 = self->f_2_2;
        XiAtelBuff_TurnCancel((struct o_1008af20_0 *)g_10480af0.a_0[(int32_t)t40], (*out_eax), out_ecx, out_edx);
        t41 = 0u;
        t42 = (*out_edx);
        l_20.f_0 = 2u;
        *out_edx = t42;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t43 = ((XI_AT(-36) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t44 = (*out_edx);
        *(uint32_t *)&l_4 = (uint32_t)t43;
        l_20.f_0 = 4u;
        d45 = xi_fr(pnx_fcw, ((double)((int32_t)t43)) * ((double)g_1032a22c));
        *(float *)((unsigned char *)self + XI_BY(0x28, 0x40) + (self->f_258) * XI_BY(32, 36)) = (float)((float)d45);
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t46 = ((XI_AT(-36) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        *(uint32_t *)&l_4 = (uint32_t)t46;
        l_20.f_0 = 6u;
        t47 = self->f_258;
        d48 = xi_fr(pnx_fcw, ((double)((int32_t)t46)) * ((double)g_1032a22c));
        *(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + ((int32_t)t47) * XI_BY(32, 36)) = (float)((float)d48);
        *out_edx = t47 << 5u;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t49 = ((XI_AT(-36) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t50 = (*out_edx);
        *(uint32_t *)&l_4 = (uint32_t)t49;
        l_20.f_0 = 8u;
        t51 = self->f_258;
        d52 = xi_fr(pnx_fcw, ((double)((int32_t)t49)) * ((double)g_1032a22c));
        *(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + ((int32_t)t51) * XI_BY(32, 36)) = (float)((float)d52);
        *out_eax = t51 << 5u;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t53 = ((XI_AT(-36) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        *(uint16_t *)((unsigned char *)self + XI_BY(0x38, 0x50) + (self->f_258) * XI_BY(32, 36)) = (uint16_t)((uint16_t)t53);
        self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
        loc_1c = in_esi;
    }
    else
    {
        eax = t1;
    E_100b5653:;
        if (eax != 1u)
        {
            loc_1c = in_esi;
        }
        else
        {
        E_100b565a:;
            d2 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x28, 0x40) + (self->f_258) * XI_BY(32, 36)))) - ((double)((struct o_100b5630_v129 *)self->f_260)->a_0[80]));
            l_14.f_0 = (float)((float)((double)((float)d2)));
            d3 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + (self->f_258) * XI_BY(32, 36)))) - ((double)((struct o_100b5630_v129 *)self->f_260)->a_0[82]));
            l_10.f_0 = (float)((float)((double)((float)d3)));
            d4 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + (self->f_258) * XI_BY(32, 36)))) - ((double)((struct o_100b5630_v129 *)self->f_260)->a_0[81]));
            l_18 = (float)((float)((double)((float)d4)));
            t5 = self->f_260;
            ((struct o_100b5630_v129 *)t5)->a_0[85] = (float)((float)xi_fr(pnx_fcw, atan2(-((double)((float)d3)), (double)((float)d2))));
            d6 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d4)) * ((double)((float)d4))) + xi_fr(pnx_fcw, ((double)((float)d3)) * ((double)((float)d3)))) + xi_fr(pnx_fcw, ((double)((float)d2)) * ((double)((float)d2)))))));
            l_c = (float)((float)d6);
            if (((int16_t)(*(uint16_t *)((unsigned char *)self + XI_BY(0x38, 0x50) + (self->f_258) * XI_BY(32, 36)))) <= 0)
            {
                eax = t5;
                loc_1c = in_esi;
                loc_18_f = (double)((float)d4);
                goto L_100b5766;
            }
            ecx = ((uint32_t)self->f_258) << 5u;
            loc_14_f = (double)((float)d2);
            loc_10_f = (double)((float)d3);
            loc_18_f = (double)((float)d4);
            loc_c_f = d6;
        E_100b56e2:;
            t7 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->f_168;
            *(uint32_t *)&l_8 = (uint32_t)t7;
            t8 = CTkInputCtrl_fn_10014cf0(t7, in_fswx, pnx_st, pnx_top, pnx_fcw);
            d9 = xi_fpop(pnx_st, pnx_top);
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)l_8)) * ((double)g_1032b160));
            d11 = (double)l_c;
            if ((xi_fsw(d10, d11, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
            {
                goto L_100b57cd;
            }
        E_100b5712:;
            d12 = (double)(*(float *)((unsigned char *)self + XI_BY(0x28, 0x40) + (self->f_258) * XI_BY(32, 36)));
            ((struct o_100b5630_v129 *)self->f_260)->a_0[80] = (float)((float)d12);
            d13 = (double)(*(float *)((unsigned char *)self + XI_BY(0x2c, 0x44) + (self->f_258) * XI_BY(32, 36)));
            ((struct o_100b5630_v129 *)self->f_260)->a_0[81] = (float)((float)d13);
            t14 = self->f_260;
            d15 = (double)(*(float *)((unsigned char *)self + XI_BY(0x30, 0x48) + (self->f_258) * XI_BY(32, 36)));
            ((struct o_100b5630_v129 *)t14)->a_0[82] = (float)((float)d15);
            eax = t14;
            loc_1c = l_1c.f_0;
            loc_18_f = (double)l_18;
        L_100b5766:;
        E_100b5766:;
            self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
        L_100b576e:;
        E_100b576e:;
            t31 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)self + XI_BY(0x38, 0x50) + (self->f_258) * XI_BY(32, 36))));
            *(uint32_t *)&l_4 = (uint32_t)t31;
            l_4 = (float)((float)((double)((float)((double)((int32_t)t31)))));
            *out_ecx = ((uint32_t)self->f_258) << 5u;
            *out_edx = t31;
            t32 = self->f_258;
            t33 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            d36 = xi_fpop(pnx_st, pnx_top);
            d37 = xi_fr(pnx_fcw, ((double)l_4) - d36);
            xi_fpush(pnx_st, pnx_top, d37);
            t38 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            *(uint16_t *)((unsigned char *)self + XI_BY(0x38, 0x50) + (self->f_258) * XI_BY(32, 36)) = (uint16_t)((uint16_t)t38);
            t39 = self->f_2_2;
            self->f_25a = (uint8_t)1u;
            ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t39])->f_124 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t39])->f_124 | 0x20000u);
            loc_1c = l_1c.f_0;
        }
    }
E_100b5954:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = self->f_2_2;
        ecx = g_10480af0.a_0[self->f_2_2];
    E_100b5969:;
        l_20.f_0 = in_edi;
        t54 = ((struct o_10084640_v0 *)ecx)->f_120;
        if (!((((((struct o_10084640_v0 *)ecx)->f_128 >> 0xeu) | (t54 >> 0x15u)) | (t54 >> 0x14u)) & 1u))
        {
        E_100b598d:;
            t55 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->a_0[81];
            *(uint32_t *)&l_8 = (uint32_t)t55;
            t56 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->a_0[82];
            *(uint32_t *)&l_4 = (uint32_t)t56;
            t57 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->a_0[80];
            *(uint32_t *)&l_c = (uint32_t)t57;
            l_20.f_0 = (uintptr_t)(&l_18);
            if (eax != (uint32_t)((int16_t)g_10485f7a.f_0_2))
            {
                eax = t55;
                ecx = t57;
                edx = t56;
            E_100b59e0:;
                l_24.f_0 = edx;
                l_28.f_0 = eax;
                l_2c.f_0 = ecx;
                *out_eax = eax;
                t59 = (XI_AT(-48) VCalibrate2_fn_10181300((struct o_10181300_0 *)g_10631f24, &l_18, ecx, edx, reg_ebx, (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)eax), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
                eax = t59;
            }
            else
            {
                eax = t55;
                ecx = t57;
                edx = t56;
            E_100b59cb:;
                l_24.f_0 = 0x42480000u;
                l_28.f_0 = edx;
                l_2c.f_0 = eax;
                l_30.f_0 = ecx;
                *out_eax = eax;
                t58 = (XI_AT(-52) VCalibrate2_fn_10181290((void *)g_10631f24, 0x42480000u, &l_18, ecx, edx, xi_as_f32((uint32_t)eax), pnx_st, pnx_top, pnx_fcw, out_ecx));
                eax = t58;
            }
        E_100b59ee:;
            if (((uint8_t)eax) != 1u)
            {
                loc_1c = l_1c.f_0;
            }
            else
            {
            E_100b59f2:;
                d60 = (double)l_18;
                ((struct o_100b5630_v129 *)self->f_260)->a_0[81] = (float)((float)d60);
                loc_1c = l_1c.f_0;
            }
        }
    }
E_100b5a02:;
    *out_esi = loc_1c;
    *out_edi = in_edi;
    return;
L_100b57cd:;
E_100b57cd:;
    d16 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_c));
    l_c = (float)((float)((double)((float)d16)));
    d17 = xi_fr(pnx_fcw, d16 * ((double)l_18));
    l_18 = (float)((float)((double)((float)d17)));
    t18 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->a_0[80];
    *(uint32_t *)&l_4 = (uint32_t)t18;
    t19 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->f_168;
    *(uint32_t *)&l_8 = (uint32_t)t19;
    CTkInputCtrl_fn_10014cf0(self->f_260, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d20 = xi_fpop(pnx_st, pnx_top);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * ((double)l_8)) * ((double)g_1032b160)) * xi_fr(pnx_fcw, ((double)l_c) * ((double)l_14.f_0))) + ((double)l_4));
    ((struct o_100b5630_v129 *)self->f_260)->a_0[80] = (float)((float)d21);
    t22 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->a_0[81];
    *(uint32_t *)&l_8 = (uint32_t)t22;
    t23 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->f_168;
    *(uint32_t *)&l_4 = (uint32_t)t23;
    CTkInputCtrl_fn_10014cf0(self->f_260, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d24 = xi_fpop(pnx_st, pnx_top);
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * ((double)l_4)) * ((double)g_1032b160)) * ((double)l_18)) + ((double)l_8));
    ((struct o_100b5630_v129 *)self->f_260)->a_0[81] = (float)((float)d25);
    t26 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->a_0[82];
    *(uint32_t *)&l_8 = (uint32_t)t26;
    t27 = *(uint32_t *)&((struct o_100b5630_v129 *)self->f_260)->f_168;
    *(uint32_t *)&l_4 = (uint32_t)t27;
    CTkInputCtrl_fn_10014cf0(self->f_260, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d28 = xi_fpop(pnx_st, pnx_top);
    t29 = self->f_260;
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d28 * ((double)l_4)) * ((double)g_1032b160)) * xi_fr(pnx_fcw, ((double)l_c) * ((double)l_10.f_0))) + ((double)l_8));
    ((struct o_100b5630_v129 *)t29)->a_0[82] = (float)((float)d30);
    eax = t29;
    loc_1c = l_1c.f_0;
    loc_18_f = (double)l_18;
    goto L_100b576e;
    return;
}

#undef free_ftol_10311c6c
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
#define CodeSMOVE_7XiEventFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) CodeSMOVE_7XiEventFv_native(((a0) == 0x100b5653u ? 1u : (a0) == 0x100b565au ? 2u : (a0) == 0x100b56e2u ? 3u : (a0) == 0x100b5712u ? 4u : (a0) == 0x100b5766u ? 5u : (a0) == 0x100b576eu ? 6u : (a0) == 0x100b57cdu ? 7u : (a0) == 0x100b58abu ? 8u : (a0) == 0x100b5954u ? 9u : (a0) == 0x100b5969u ? 10u : (a0) == 0x100b598du ? 11u : (a0) == 0x100b59cbu ? 12u : (a0) == 0x100b59e0u ? 13u : (a0) == 0x100b59eeu ? 14u : (a0) == 0x100b59f2u ? 15u : (a0) == 0x100b5a02u ? 16u : 0u), (struct o_100b5630_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100b5630_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
