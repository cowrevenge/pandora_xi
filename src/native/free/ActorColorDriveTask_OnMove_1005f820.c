/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005f820 */
#define XI_TYPED
#include "ActorColorDriveTask_OnMove_1005f820.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t ActorColorDriveTask_OnMove(uint32_t pnx_entry, struct o_1005f820_1 *self, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, struct o_1005f820_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    double d14;
    double d19;
    double d24;
    double d37;
    double d4;
    double d6;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_c;
    struct o_10035940_v52 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_1005f820_v110 **t29;
    uintptr_t t3;
    struct o_1005f820_v110 *t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_1002dc10_v2476 *t33;
    struct o_1001ad00_v432 *t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_10035940_v52 *t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t5;
    uint32_t t7;
    uint32_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1005f820_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1005f830;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1005f820_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1005f83e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1005f820_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_10.f_0;
            goto E_1005f85d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1005f820_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_10.f_0;
            goto E_1005f867;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1005f820_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_10.f_0;
            goto E_1005f870;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1005f820_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1005f929;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1005f935;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1005f948;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1005f820_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1005f959;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1005f820_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1005f96a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1005f820_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1005f97a;
        default:
            break;
    }
    if (self->f_85_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_85_1;
        goto L_1005f83e;
    }
E_1005f830:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-16, (uintptr_t)t1->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
L_1005f83e:;
E_1005f83e:;
    d4 = xi_fr(pnx_fcw, ((double)self->f_74) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
    t5 = g_1047bfa8;
    d6 = (double)g_103295d8;
    self->f_74 = (float)((float)d4);
    if (!(d4 < d6))
    {
        ecx = t5;
        x0 = d4;
    E_1005f867:;
        x0 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_78)));
    }
    else
    {
        ecx = t5;
        x0 = d4;
    E_1005f85d:;
        x0 = (double)g_1032961c;
    }
E_1005f870:;
    t7 = self->f_7e_1;
    t8 = self->f_82_1 - self->f_7e_1;
    *out_edx = t8;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t8)) * x0) + ((double)((int32_t)t7)));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (uint32_t)(*out_edx);
    t12 = self->f_7d_1;
    t13 = self->f_81_1 - t12;
    *out_ecx = t13;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t13)) * x0) + ((double)((int32_t)t12)));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (uint32_t)(*out_ecx);
    t17 = self->f_7c_1;
    t18 = self->f_80_1 - t17;
    *out_edx = t18;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t18)) * x0) + ((double)((int32_t)t17)));
    xi_fpush(pnx_st, pnx_top, d19);
    t20 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t21 = (uint32_t)(*out_edx);
    t22 = self->f_7f_1;
    t23 = self->f_83_1 - t22;
    *out_edx = t21;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t23)) * x0) + ((double)((int32_t)t22)));
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx));
    t28 = (*out_edx);
    if (t27 == 0)
    {
        eax = t27;
        edx = t28;
    }
    else
    {
        eax = t27;
        edx = t28;
        loc_c = ((((t10 << 0x10u) | (((uint32_t)((uint8_t)t15)) << 8u)) | ((uint8_t)t20)) & 0xffffffu) | (((uint32_t)((uint8_t)t25)) << 0x18u);
    E_1005f929:;
        if (self->f_84_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_84_1;
        E_1005f948:;
            *out_eax = eax;
            t33 = ((struct o_1002dc10_v2476 *)(XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
            *out_edx = (uintptr_t)t33->f_0;
            t34 = t33->f_0;
            t35 = XI_CALL_AT(-20, (uintptr_t)t34->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t33, (uintptr_t)0u, 1u, (uintptr_t)loc_c);
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_84_1;
        E_1005f935:;
            *out_eax = eax;
            t29 = ((struct o_1005f820_v110 **)(XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
            *out_edx = (uintptr_t)(*t29);
            t30 = *t29;
            t31 = XI_CALL_AT(-20, (uintptr_t)t30->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 1u, (uintptr_t)loc_c);
            t32 = (*out_edx);
            eax = t31;
            edx = t32;
        }
    }
E_1005f959:;
    d37 = (double)self->f_74;
    if (!(d37 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d37, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1005f97a;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d37, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_1005f96a:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t38 = self->f_0;
    t39 = XI_CALL_AT(-16, (uintptr_t)t38->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t40 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t40;
    return ((uint32_t)t39 & 0xffffff00u) | 1u;
L_1005f97a:;
E_1005f97a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTask_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) ActorColorDriveTask_OnMove(((a0) == 0x1005f830u ? 1u : (a0) == 0x1005f83eu ? 2u : (a0) == 0x1005f85du ? 3u : (a0) == 0x1005f867u ? 4u : (a0) == 0x1005f870u ? 5u : (a0) == 0x1005f929u ? 6u : (a0) == 0x1005f935u ? 7u : (a0) == 0x1005f948u ? 8u : (a0) == 0x1005f959u ? 9u : (a0) == 0x1005f96au ? 10u : (a0) == 0x1005f97au ? 11u : 0u), (struct o_1005f820_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_1005f820_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
