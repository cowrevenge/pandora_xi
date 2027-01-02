/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a80d0 */
#define XI_TYPED
#include "XiControlActor_GetMoveVecDirId_100a80d0.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_normalize_copy_10027510.h"

uintptr_t XiControlActor_GetMoveVecDirId(struct o_100a80d0_0 *self, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-112)))
#define l_60 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10003890_v392 l_70;
    struct o_10003890_v392 l_60;
    struct o_10003890_v392 l_50;
    struct o_1016fb80_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d20;
    double d23;
    double d24;
    double d25;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    double loc_78_f;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_7c.f_0 = in_ebx;
    l_80.f_0 = in_esi;
    l_84.f_0 = in_edi;
    l_88.f_0 = (uintptr_t)arg1;
    l_8c.f_0 = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = sceVu0InnerProduct(arg1, arg1, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    if (!(xi_fr(pnx_fcw, sqrt(d3)) < ((double)g_1032a22c)))
    {
        edx = t2;
        goto L_100a8105;
    }
    return 0u;
L_100a8105:;
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)self->f_d4)));
    l_70.f_0 = (float)((float)d4);
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)self->f_d8)));
    ((struct o_10005a40_v6653 *)&l_70.f_4)->f_0 = (float)((float)d5);
    l_88.f_0 = (uintptr_t)(&l_70);
    l_8c.f_0 = (uintptr_t)(&l_70);
    d6 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)self->f_dc)));
    ((struct o_10005a40_v6653 *)&l_70.f_8)->f_0 = (float)((float)d6);
    *out_edx = edx;
    {
        l_84.f_0 = in_edi;
        vec3_normalize_copy((uintptr_t)(&l_70), (uintptr_t)(&l_70), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t11 = (*out_edx);
    l_88.f_0 = 0x3f490e56u;
    (XI_AT(-140) matrix44_rotate_y((void *)(&l_40), xi_as_f32(0x3f490e56u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_88.f_0 = (uintptr_t)(&l_70);
    l_8c.f_0 = (uintptr_t)(&l_60);
    *out_eax = (uintptr_t)(&l_60);
    *out_edx = (uintptr_t)(&l_70);
    t12 = KzObject_SetPos((struct o_100235c0_2 *)(&l_40), &l_60, &l_70, pnx_st, pnx_top, pnx_fcw, out_edx);
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    t14 = matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t15 = (uint32_t)(*out_edx);
    l_88.f_0 = 0xbf490e56u;
    t16 = (XI_AT(-140) matrix44_rotate_y((void *)(&l_40), xi_as_f32(0xbf490e56u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_88.f_0 = (uintptr_t)(&l_70);
    l_8c.f_0 = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)(&l_50);
    KzObject_SetPos((struct o_100235c0_2 *)(&l_40), &l_50, &l_70, pnx_st, pnx_top, pnx_fcw, out_edx);
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    l_88.f_0 = (uintptr_t)arg1;
    l_8c.f_0 = (uintptr_t)(&l_60);
    *out_edx = t18;
    sceVu0InnerProduct(&l_60, arg1, pnx_st, pnx_top, pnx_fcw);
    t19 = (uint32_t)(*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    l_74.f_0 = (float)((float)((double)((float)d20)));
    l_90.f_0 = (uintptr_t)arg1;
    l_94.f_0 = (uintptr_t)(&l_50);
    *out_edx = t19;
    t21 = sceVu0InnerProduct(&l_50, arg1, pnx_st, pnx_top, pnx_fcw);
    t22 = (uint32_t)(*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    l_78.f_0 = (float)((float)((double)((float)d23)));
    d24 = (double)l_74.f_0;
    if ((xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        edx = t22;
        loc_78_f = (double)((float)d23);
        goto L_100a822b;
    }
    eax = xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    edx = t22;
    loc_78_f = (double)((float)d23);
    if ((xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100a8201;
    }
    eax = xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    MathVector_Nop();
    *out_ebx = l_7c.f_0;
    *out_esi = l_80.f_0;
    *out_edi = l_84.f_0;
    return 1u;
L_100a8201:;
    if (!(loc_78_f < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a822b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    MathVector_Nop();
    *out_ebx = l_7c.f_0;
    *out_esi = l_80.f_0;
    *out_edi = l_84.f_0;
    return 2u;
L_100a822b:;
    d25 = (double)l_74.f_0;
    if (!(d25 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        ebx = 0u;
        goto L_100a827e;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    if (!(loc_78_f < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a8266;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    MathVector_Nop();
    *out_ebx = l_7c.f_0;
    *out_esi = l_80.f_0;
    *out_edi = l_84.f_0;
    return 3u;
L_100a8266:;
    if ((xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        ebx = 0u;
    }
    else
    {
        eax = xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        ebx = 4u;
    }
L_100a827e:;
    MathVector_Nop();
    *out_ebx = l_7c.f_0;
    *out_esi = l_80.f_0;
    *out_edi = l_84.f_0;
    return ebx;
}

#undef l_40
#undef l_50
#undef l_60
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_GetMoveVecDirId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a8) XiControlActor_GetMoveVecDirId((struct o_100a80d0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
