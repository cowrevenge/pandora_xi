/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aab70 */
#define XI_TYPED
#include "XiControlActor_BlowBackControl_100aab70.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiActor_SubLockStatus_10083310.h"
#include "XiControlActor_XiControlActor_project_onto_plane_100aab30.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

uintptr_t XiControlActor_BlowBackControl(uint32_t pnx_entry, struct o_100aab70_1 *self, struct o_10052820_2 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_100aab70_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10003890_v392 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d3;
    double d31;
    double d33;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_10_f;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uintptr_t t32;
    struct o_100aab70_v165 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100aabb6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100aabc1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_100aabcb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_100aac00;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_100aac1d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100aac27;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10_f = l_10.f_0;
            goto E_100aac44;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100aac49;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100aac54;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_100aac5e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_100aac93;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_100aacb0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100aacba;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_100aacfc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100aad19;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100aad31;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    t4 = *(uint32_t *)&self->f_144_4;
    d5 = xi_fr(pnx_fcw, ((double)self->f_144_4) - d3);
    self->a_13c_16[0].f_c_4 = t4;
    self->f_144_4 = (float)((float)d5);
    l_10.f_0 = (float)((float)((double)((float)d3)));
    if ((xi_fsw(d5, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = (uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx);
        ecx = t1;
        edx = t2;
        loc_10_f = (double)((float)d3);
    E_100aac49:;
        if (((uint32_t)eax & 0x4100u) != 0u)
        {
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = (uint32_t)eax & 0x4100u;
        E_100aac54:;
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
        L_100aac5e:;
        E_100aac5e:;
            d17 = xi_fr(pnx_fcw, ((double)arg1->f_0) + ((double)self->f_130));
            l_c.f_0 = (float)((float)((double)((float)d17)));
            d18 = xi_fr(pnx_fcw, ((double)arg1->f_4) + ((double)self->f_134));
            ((struct o_10005a40_v6653 *)&l_c.f_4)->f_0 = (float)((float)((double)((float)d18)));
            d19 = xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)self->f_138));
            ((struct o_10005a40_v6653 *)&l_c.f_8)->f_0 = (float)((float)((double)((float)d19)));
            d20 = (double)self->f_14c;
            if (!(d20 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d20, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                goto L_100aacb0;
            }
        E_100aac93:;
            l_20.f_0 = 0x3f4f5c28u;
            l_24.f_0 = (uintptr_t)(&self->p_150);
            l_28.f_0 = (uintptr_t)(&l_c);
            *out_eax = (uintptr_t)(&self->p_150);
            *out_ecx = (uintptr_t)(&l_c);
            *out_edx = edx;
            t21 = (XI_AT(-44) XiControlActor_XiControlActor_project_onto_plane(&l_c, (struct o_100aab30_1 *)(&self->p_150), in_fswx, xi_as_f32(0x3f4f5c28u), pnx_st, pnx_top, pnx_fcw, out_edx));
            t22 = (*out_ecx);
            t23 = (uint32_t)(*out_edx);
            if (((uint8_t)t21) != 0u)
            {
                ecx = t22;
                goto L_100aacba;
            }
            eax = t21;
            ecx = t22;
            edx = t23;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_10_f = (double)l_10.f_0;
        L_100aacb0:;
        E_100aacb0:;
            l_20.f_0 = (uintptr_t)(&self->f_130);
            l_24.f_0 = (uintptr_t)arg1;
            *out_ecx = ecx;
            vec3_add_inplace((struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(&self->f_130));
            t24 = (*out_ecx);
            ecx = t24;
        L_100aacba:;
        E_100aacba:;
            t25 = self->a_13c_16[0].f_4_4;
            l_20.f_0 = t25;
            l_24.f_0 = (uintptr_t)(&self->f_130);
            l_28.f_0 = (uintptr_t)(&l_c);
            *out_eax = (uintptr_t)(&l_c);
            *out_edx = t25;
            t26 = (vec3_scale_to(&l_c, (struct o_10003890_v392 *)(&self->f_130), xi_as_f32((uint32_t)t25), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            t27 = (*out_edx);
            l_2c.f_0 = (uintptr_t)(&l_c);
            l_30.f_0 = (uintptr_t)(&self->f_130);
            l_34.f_0 = (uintptr_t)(&self->f_130);
            *out_ecx = (uintptr_t)(&l_c);
            *out_edx = t27;
            {
                pnx_callee_eax = (*out_eax);
                t28 = (vec3_sub((struct o_10003890_v392 *)(&self->f_130), (struct o_10003890_v392 *)(&self->f_130), &l_c, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t29 = (uint32_t)(*out_ecx);
            t30 = (uint32_t)(*out_edx);
            d31 = xi_fr(pnx_fcw, ((double)l_10.f_0) - ((double)g_1032961c));
            l_10.f_0 = (float)((float)((double)((float)d31)));
            if ((xi_fsw(d31, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d31, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ecx = t29;
                edx = t30;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_10_f = (double)((float)d31);
                goto L_100aac5e;
            }
            ecx = t29;
            edx = t30;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
    }
    else
    {
        eax = (uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx);
        ecx = t1;
        edx = t2;
        loc_10_f = (double)((float)d3);
    E_100aabb6:;
        if (((uint32_t)eax & 0x4100u) != 0u)
        {
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = (uint32_t)eax & 0x4100u;
        E_100aabc1:;
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
        L_100aabcb:;
        E_100aabcb:;
            d6 = xi_fr(pnx_fcw, ((double)arg1->f_0) + ((double)self->f_130));
            l_c.f_0 = (float)((float)((double)((float)d6)));
            d7 = xi_fr(pnx_fcw, ((double)arg1->f_4) + ((double)self->f_134));
            ((struct o_10005a40_v6653 *)&l_c.f_4)->f_0 = (float)((float)((double)((float)d7)));
            d8 = xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)self->f_138));
            ((struct o_10005a40_v6653 *)&l_c.f_8)->f_0 = (float)((float)((double)((float)d8)));
            d9 = (double)self->f_14c;
            if (!(d9 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                goto L_100aac1d;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100aac00:;
            l_20.f_0 = 0x3f4f5c28u;
            l_24.f_0 = (uintptr_t)(&self->p_150);
            l_28.f_0 = (uintptr_t)(&l_c);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&self->p_150);
            *out_edx = (uintptr_t)(&l_c);
            t10 = (XI_AT(-44) XiControlActor_XiControlActor_project_onto_plane(&l_c, (struct o_100aab30_1 *)(&self->p_150), in_fswx, xi_as_f32(0x3f4f5c28u), pnx_st, pnx_top, pnx_fcw, out_edx));
            t11 = (*out_ecx);
            t12 = (uint32_t)(*out_edx);
            if (((uint8_t)t10) != 0u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
                goto L_100aac27;
            }
            eax = t10;
            ecx = t11;
            edx = t12;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_10_f = (double)l_10.f_0;
        L_100aac1d:;
        E_100aac1d:;
            l_20.f_0 = (uintptr_t)(&self->f_130);
            l_24.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t13 = vec3_add_inplace((struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(&self->f_130));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            eax = t13;
            ecx = t14;
            edx = t15;
        L_100aac27:;
        E_100aac27:;
            d16 = xi_fr(pnx_fcw, ((double)l_10.f_0) - ((double)g_1032961c));
            l_10.f_0 = (float)((float)((double)((float)d16)));
            if ((xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_10_f = (double)((float)d16);
                goto L_100aabcb;
            }
        E_100aac44:;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
    }
E_100aacfc:;
    l_20.f_0 = (uintptr_t)(&self->f_130);
    l_24.f_0 = (uintptr_t)(&self->f_130);
    *out_eax = (uintptr_t)(&self->f_130);
    t32 = sceVu0InnerProduct((struct o_10003890_v392 *)(&self->f_130), (struct o_10003890_v392 *)(&self->f_130), pnx_st, pnx_top, pnx_fcw);
    d33 = xi_fpop(pnx_st, pnx_top);
    if (!(d33 < ((double)g_1032e83c)))
    {
        eax = ((uint32_t)t32 & 0xffff0000u) | ((uint16_t)xi_fsw(d33, (double)g_1032e83c, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)t32 & 0xffff0000u) | ((uint16_t)xi_fsw(d33, (double)g_1032e83c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100aad19:;
        t34 = self->f_0;
        self->f_102_1 = (uint8_t)0u;
        *out_eax = eax;
        *out_edx = (uintptr_t)t34;
        t35 = XI_CALL_AT(-28, (uintptr_t)t34->a_0[2].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t36 = (*out_edx);
        t37 = XiActor_SubLockStatus((struct o_10056ce0_3 *)self, t35, out_ecx, out_edx);
        eax = t37;
    }
E_100aad31:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return eax;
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
#undef l_34
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_BlowBackControl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) XiControlActor_BlowBackControl(((a0) == 0x100aabb6u ? 1u : (a0) == 0x100aabc1u ? 2u : (a0) == 0x100aabcbu ? 3u : (a0) == 0x100aac00u ? 4u : (a0) == 0x100aac1du ? 5u : (a0) == 0x100aac27u ? 6u : (a0) == 0x100aac44u ? 7u : (a0) == 0x100aac49u ? 8u : (a0) == 0x100aac54u ? 9u : (a0) == 0x100aac5eu ? 10u : (a0) == 0x100aac93u ? 11u : (a0) == 0x100aacb0u ? 12u : (a0) == 0x100aacbau ? 13u : (a0) == 0x100aacfcu ? 14u : (a0) == 0x100aad19u ? 15u : (a0) == 0x100aad31u ? 16u : 0u), (struct o_100aab70_1 *)(uintptr_t)(a1), (struct o_10052820_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100aab70_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
