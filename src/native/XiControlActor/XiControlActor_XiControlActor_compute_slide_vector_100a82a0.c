/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a82a0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_compute_slide_vector_100a82a0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_normalize_copy_10027510.h"

uint32_t XiControlActor_XiControlActor_compute_slide_vector(struct o_100a82a0_0 *self, uintptr_t arg1, struct o_10003890_v392 *arg2, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-128)))
#define l_70 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-112)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-96)))
#define l_20 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6653 l_88;
    struct o_10005a40_v6653 l_84;
    struct o_10003890_v392 l_80;
    struct o_10003890_v392 l_70;
    struct o_100013c0_t3 l_64;
    struct o_1016fb80_0 l_60;
    struct o_10003890_v392 l_20;
    struct o_10003890_v392 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    double d1;
    double d2;
    double d25;
    double d28;
    double d29;
    double d3;
    double d30;
    double d8;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    double loc_88_f;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t31;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t9;
    *(uint32_t *)&l_70.f_0 = *(uint32_t *)&g_1035bbfc;
    ((struct o_100013c0_t3 *)&l_70.f_8)->f_0 = g_1035bc04;
    l_8c.f_0 = in_esi;
    ((struct o_100013c0_t3 *)&l_70.f_4)->f_0 = g_1035bc00;
    l_64.f_0 = g_1035bc08;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)self->f_d4)));
    l_80.f_0 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)self->f_d8)));
    ((struct o_10005a40_v6653 *)&l_80.f_4)->f_0 = (float)((float)d2);
    l_90.f_0 = (uintptr_t)(&l_80);
    l_94.f_0 = (uintptr_t)(&l_80);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)self->f_dc)));
    ((struct o_10005a40_v6653 *)&l_80.f_8)->f_0 = (float)((float)d3);
    *out_ecx = (uintptr_t)(&l_80);
    *out_edx = g_1035bc08;
    t4 = g_1035bc08;
    t5 = sceVu0InnerProduct(&l_80, &l_80, pnx_st, pnx_top, pnx_fcw);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    if (!(xi_fr(pnx_fcw, sqrt(d8)) < ((double)g_1032a3e0)))
    {
        ecx = t6;
        goto L_100a832c;
    }
    edx = t7;
    *out_edx = (uint32_t)edx;
    return 1u;
L_100a832c:;
    l_90.f_0 = (uintptr_t)(&l_80);
    l_94.f_0 = (uintptr_t)(&l_80);
    *out_edx = (uintptr_t)(&l_80);
    {
        l_8c.f_0 = in_esi;
        vec3_normalize_copy((uintptr_t)(&l_80), (uintptr_t)(&l_80), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (MathVector_ReturnThis((uintptr_t)(&l_60), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = matrix44_set_identity((struct o_10003890_v407 *)(&l_60));
    t13 = (*out_edx);
    l_90.f_0 = arg1;
    t14 = (XI_AT(-148) matrix44_rotate_y((void *)(&l_60), xi_as_f32((uint32_t)arg1), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_90.f_0 = (uintptr_t)(&l_70);
    *out_edx = (uintptr_t)(&l_70);
    t15 = (uint32_t)(XI_AT(-148) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_60), &l_70, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = matrix44_set_identity((struct o_10003890_v407 *)(&l_60));
    t18 = (*out_edx);
    l_90.f_0 = 0x3f490e56u;
    *out_edx = t18;
    (XI_AT(-148) matrix44_rotate_y((void *)(&l_60), xi_as_f32(0x3f490e56u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t19 = (uint32_t)(*out_edx);
    l_90.f_0 = (uintptr_t)(&l_70);
    l_94.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_70);
    *out_edx = t19;
    t20 = KzObject_SetPos((struct o_100235c0_2 *)(&l_60), &l_10, &l_70, pnx_st, pnx_top, pnx_fcw, out_edx);
    t21 = (uint32_t)(*out_edx);
    *out_edx = t21;
    t22 = matrix44_set_identity((struct o_10003890_v407 *)(&l_60));
    t23 = (uint32_t)(*out_edx);
    l_90.f_0 = 0xbf490e56u;
    (XI_AT(-148) matrix44_rotate_y((void *)(&l_60), xi_as_f32(0xbf490e56u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_90.f_0 = (uintptr_t)(&l_70);
    l_94.f_0 = (uintptr_t)(&l_20);
    KzObject_SetPos((struct o_100235c0_2 *)(&l_60), &l_20, &l_70, pnx_st, pnx_top, pnx_fcw, out_edx);
    l_90.f_0 = (uintptr_t)(&l_80);
    l_94.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    sceVu0InnerProduct(&l_10, &l_80, pnx_st, pnx_top, pnx_fcw);
    t24 = (*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    l_84.f_0 = (float)((float)((double)((float)d25)));
    l_98.f_0 = (uintptr_t)(&l_80);
    l_9c.f_0 = (uintptr_t)(&l_20);
    *out_edx = t24;
    t26 = sceVu0InnerProduct(&l_20, &l_80, pnx_st, pnx_top, pnx_fcw);
    t27 = (*out_edx);
    d28 = xi_fpop(pnx_st, pnx_top);
    l_88.f_0 = (float)((float)((double)((float)d28)));
    d29 = (double)l_84.f_0;
    if ((xi_fsw(d29, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d29, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t27;
        loc_88_f = (double)((float)d28);
        goto L_100a8431;
    }
    eax = xi_fsw(d29, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
    edx = t27;
    loc_88_f = (double)((float)d28);
    if ((xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a8419;
    }
    eax = xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
    esi = 1u;
L_100a8472:;
    *out_edx = edx;
    MathVector_Nop();
    t31 = (*out_edx);
    *out_esi = l_8c.f_0;
    *out_edx = t31;
    return esi;
L_100a8419:;
    if (!(loc_88_f < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_100a8431;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    esi = 2u;
    goto L_100a8472;
L_100a8431:;
    d30 = (double)l_84.f_0;
    if (!(d30 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        esi = 1u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        if (!(loc_88_f < ((double)g_103295d8)))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            if ((xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
            {
                eax = xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
                esi = 1u;
            }
            else
            {
                eax = xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
                esi = 4u;
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_88_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            esi = 3u;
        }
    }
    goto L_100a8472;
    return 0u;
}

#undef l_10
#undef l_20
#undef l_60
#undef l_64
#undef l_70
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_compute_slide_vector(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a5) XiControlActor_XiControlActor_compute_slide_vector((struct o_100a82a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
