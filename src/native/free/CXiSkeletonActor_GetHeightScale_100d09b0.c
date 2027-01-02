/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d09b0 */
#define XI_TYPED
#include "CXiSkeletonActor_GetHeightScale_100d09b0.h"
#include "Skel_GetTableAfterBones_10035250.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uintptr_t CXiSkeletonActor_GetHeightScale(uint32_t pnx_entry, struct o_100d09b0_1 *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_100d09b0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100d09b0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100d09b0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d14;
    double d18;
    double d22;
    double d5;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    double loc_4_f;
    struct o_100013c0_t3 *t1;
    struct o_100d08e0_v47 *t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100d08e0_v47 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100d08e0_v47 *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    struct o_100d08e0_v47 *t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100d09c5;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_100d09d1;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100d09da;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100d09fa;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100d0a0d;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100d0a24;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100d0a37;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100d0a4e;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100d0a61;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_4[412]), &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1->f_0 == 0u)
    {
        eax = t1->f_0;
        edx = t2;
        goto L_100d09d1;
    }
    eax = t1->f_0;
    edx = t2;
E_100d09c5:;
    *out_eax = (uintptr_t)((struct o_100cfb00_v9 *)eax);
    *out_edx = (uint32_t)edx;
    t3 = (uintptr_t)Skel_GetTableAfterBones((struct o_100351f0_3 *)(&((struct o_100cfb00_v9 *)eax)->p_8));
    t4 = (uint32_t)(*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_100d09da;
    }
    eax = t3;
    edx = t4;
L_100d09d1:;
E_100d09d1:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_100d09da:;
E_100d09da:;
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10021280_v129 *)eax)->f_4) - ((double)((struct o_10021280_v129 *)eax)->f_0)));
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = (uint32_t)edx;
    t6 = self->f_0;
    t7 = XI_CALL_AT(-8, (uintptr_t)t6->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t8 = (uint32_t)(*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    if (!(d9 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t7 & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        loc_4_f = d5;
        goto L_100d0a61;
    }
    eax = ((uint32_t)t7 & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    edx = t8;
    loc_4_f = d5;
E_100d09fa:;
    d10 = (double)self->f_75c;
    if (!(d10 < ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_100d0a4e;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_100d0a0d:;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)self->f_0;
    t11 = self->f_0;
    t12 = XI_CALL_AT(-8, (uintptr_t)t11->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    if (!(d14 < ((double)g_103295d8)))
    {
        edx = t13;
        goto L_100d0a37;
    }
    eax = ((uint32_t)t12 & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    edx = t13;
E_100d0a24:;
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_754) * loc_4_f) * ((double)g_10331398)));
    return (uint32_t)eax;
L_100d0a37:;
E_100d0a37:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t15 = self->f_0;
    t16 = XI_CALL_AT(-8, (uintptr_t)t15->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t17 = (*out_edx);
    d18 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    *out_edx = t17;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * loc_4_f) * ((double)g_10331398)));
    return t16;
L_100d0a4e:;
E_100d0a4e:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_75c) * loc_4_f) * ((double)g_10331398)));
    return (uint32_t)eax;
L_100d0a61:;
E_100d0a61:;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)self->f_0;
    t19 = self->f_0;
    t20 = XI_CALL_AT(-8, (uintptr_t)t19->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t21 = (*out_edx);
    d22 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    *out_edx = t21;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 * loc_4_f) * ((double)g_10331398)));
    return t20;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetHeightScale(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) CXiSkeletonActor_GetHeightScale(((a0) == 0x100d09c5u ? 1u : (a0) == 0x100d09d1u ? 2u : (a0) == 0x100d09dau ? 3u : (a0) == 0x100d09fau ? 4u : (a0) == 0x100d0a0du ? 5u : (a0) == 0x100d0a24u ? 6u : (a0) == 0x100d0a37u ? 7u : (a0) == 0x100d0a4eu ? 8u : (a0) == 0x100d0a61u ? 9u : 0u), (struct o_100d09b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_100d09b0_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
