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

uint32_t XiControlActor_GetMoveVecDirId(struct o_100a80d0_0 *self, uintptr_t arg1, struct o_1001e6d0_1 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uint32_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uint32_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(float *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_1001e6d0_1 *)(uintptr_t)(xi_my + (-112)))
#define l_60 (*(struct o_1001e6d0_1 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_1001e6d0_1 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-64)))
#else
    uintptr_t l_94;
    uintptr_t l_90;
    uintptr_t l_8c;
    uintptr_t l_88;
    uint32_t l_84;
    uint32_t l_80;
    uint32_t l_7c;
    float l_78;
    float l_74;
    struct o_1001e6d0_1 l_70;
    struct o_1001e6d0_1 l_60;
    struct o_1001e6d0_1 l_50;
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
    uint32_t ebx;
    uint32_t edx;
    double loc_78_f;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_7c = in_ebx;
    l_80 = in_esi;
    l_84 = in_edi;
    l_88 = arg1;
    l_8c = arg1;
    *out_edx = in_edx;
    t1 = sceVu0InnerProduct((struct o_1001e6d0_1 *)arg1, (struct o_1001e6d0_1 *)arg1, pnx_st, pnx_top, 0u);
    t2 = (uint32_t)(*out_edx);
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
    *(&l_70.f_4) = (float)((float)d5);
    l_88 = (uintptr_t)(&l_70);
    l_8c = (uintptr_t)(&l_70);
    d6 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)self->f_dc)));
    *(&l_70.f_8) = (float)((float)d6);
    *out_edx = edx;
    (XI_AT(-132) vec3_normalize_copy((uintptr_t)(&l_70), (uintptr_t)(&l_70), 0u, (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    t8 = (MathVector_ReturnThis((uintptr_t)(&l_40), out_eax), (uint32_t)(*out_eax));
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    t10 = (matrix44_set_identity((struct o_100279b0_0 *)(&l_40)), 0u);
    t11 = (uint32_t)(*out_edx);
    l_88 = 0x3f490e56u;
    (XI_AT(-212) matrix44_rotate_y((void *)(&l_40), 0x3f490e56u, pnx_st, pnx_top, 0u, out_eax, out_edx));
    l_88 = (uintptr_t)(&l_70);
    l_8c = (uintptr_t)(&l_60);
    *out_eax = (uintptr_t)(&l_60);
    *out_edx = (uintptr_t)(&l_70);
    t12 = KzObject_SetPos((struct o_100235c0_2 *)(&l_40), &l_60, &l_70, pnx_st, pnx_top, 0u, out_edx);
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    t14 = (matrix44_set_identity((struct o_100279b0_0 *)(&l_40)), 0u);
    t15 = (uint32_t)(*out_edx);
    l_88 = 0xbf490e56u;
    t16 = (XI_AT(-212) matrix44_rotate_y((void *)(&l_40), 0xbf490e56u, pnx_st, pnx_top, 0u, out_eax, out_edx));
    l_88 = (uintptr_t)(&l_70);
    l_8c = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)(&l_50);
    KzObject_SetPos((struct o_100235c0_2 *)(&l_40), &l_50, &l_70, pnx_st, pnx_top, 0u, out_edx);
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    l_88 = arg1;
    l_8c = (uintptr_t)(&l_60);
    *out_edx = t18;
    sceVu0InnerProduct(&l_60, (struct o_1001e6d0_1 *)arg1, pnx_st, pnx_top, 0u);
    t19 = (uint32_t)(*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    l_74 = (float)((float)((double)((float)d20)));
    l_90 = arg1;
    l_94 = (uintptr_t)(&l_50);
    *out_edx = t19;
    t21 = sceVu0InnerProduct(&l_50, (struct o_1001e6d0_1 *)arg1, pnx_st, pnx_top, 0u);
    t22 = (uint32_t)(*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    l_78 = (float)((float)((double)((float)d23)));
    d24 = (double)l_74;
    if ((xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t22;
        loc_78_f = (double)((float)d23);
        goto L_100a822b;
    }
    eax = xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
    edx = t22;
    loc_78_f = (double)((float)d23);
    if ((xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a8201;
    }
    eax = xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
    (MathVector_Nop(), 0u);
    *out_ebx = l_7c;
    *out_esi = l_80;
    *out_edi = l_84;
    return 1u;
L_100a8201:;
    if (!(loc_78_f < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_100a822b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    (MathVector_Nop(), 0u);
    *out_ebx = l_7c;
    *out_esi = l_80;
    *out_edi = l_84;
    return 2u;
L_100a822b:;
    d25 = (double)l_74;
    if (!(d25 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        ebx = 0u;
        goto L_100a827e;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    if (!(loc_78_f < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_100a8266;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    (MathVector_Nop(), 0u);
    *out_ebx = l_7c;
    *out_esi = l_80;
    *out_edi = l_84;
    return 3u;
L_100a8266:;
    if ((xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        ebx = 0u;
    }
    else
    {
        eax = xi_fsw(loc_78_f, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        ebx = 4u;
    }
L_100a827e:;
    (MathVector_Nop(), 0u);
    *out_ebx = l_7c;
    *out_esi = l_80;
    *out_edi = l_84;
    return ebx;
    return eax;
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
#define XiControlActor_GetMoveVecDirId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a8) XiControlActor_GetMoveVecDirId((struct o_100a80d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1001e6d0_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
