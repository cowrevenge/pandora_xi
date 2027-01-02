/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ddb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqmd_animation_channel_tick_1027ddb0.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqDebug_SetByte14_10285800.h"
#include "sqTimerNow_102750b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void sqmd_animation_channel_tick_1027ddb0(void *self, uintptr_t in_edx, uint32_t in_esi, uint32_t in_edi, struct o_1027ddb0_4 *arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_n23005 l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d27;
    double d3;
    double d30;
    double d4;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t5;
    uintptr_t t6;
    void *t9;
    double x0;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if (((int32_t)arg_0x8) >= 0)
    {
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)arg_0x4->f_a0)) * ((double)g_1032a42c));
    }
    else
    {
        x0 = xi_fr(pnx_fcw, ((double)arg_0x4->f_b0) * ((double)arg_0x4->f_a0));
    }
    d1 = xi_fr(pnx_fcw, x0 + ((double)arg_0x4->f_ac));
    arg_0x4->f_ac = (float)((float)d1);
    d2 = (double)arg_0x4->f_ac;
    d3 = (double)arg_0x4->f_a8;
    if ((xi_fsw(d2, d3, (*pnx_top), 0u, 0u) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, d3, (*pnx_top), 0u, 0u) & 0x4100u;
        goto L_1027de68;
    }
    if (((uint32_t)arg_0x4->f_0_4 & 4u) == 0u)
    {
        eax = arg_0x4->f_0_4;
        goto L_1027de5a;
    }
    eax = arg_0x4->f_0_4;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4->f_ac) - ((double)arg_0x4->f_a8)) * ((double)g_1032d68c));
    *(double *)((unsigned char *)&l_10) = (double)d4;
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = XI_CALL_AT(-12, (uintptr_t)c_10316efb, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)cow_dlo(d4));
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    edx = t6;
    x0 = d7;
    if ((arg_0x4->f_0_1 & 8u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg_0x4->f_0_1;
        x0 = xi_fr(pnx_fcw, x0 * ((double)g_1032a1a8));
        goto L_1027dec3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg_0x4->f_0_1;
    x0 = xi_fr(pnx_fcw, x0 * ((double)g_1032a1a8));
    d8 = xi_fr(pnx_fcw, ((double)arg_0x4->f_a0) * ((double)g_1032a3f0));
    arg_0x4->f_a0 = (float)((float)d8);
L_1027de45:;
    d18 = xi_fr(pnx_fcw, ((double)arg_0x4->f_a8) - x0);
    arg_0x4->f_ac = (float)((float)d18);
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
L_1027df07:;
    if (((int32_t)arg_0x8) <= 0)
    {
        ecx = 1u;
    }
    else
    {
        *out_edx = edx;
        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)g_10340b48)) + ((double)g_10329a08));
        xi_fpush(pnx_st, pnx_top, d27);
        t28 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
        ecx = eax;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
    }
    d30 = (double)arg_0x4->f_a0;
    if (!(d30 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, 0u));
        goto L_1027df60;
    }
    t31 = (uint32_t)arg_0x4->f_98 - (uint32_t)ecx;
    t32 = arg_0x4->f_98;
    arg_0x4->f_98 = t31;
    if (((int32_t)((uint32_t)t32 - (uint32_t)ecx)) >= 0)
    {
        goto L_1027df8d;
    }
    eax = t31;
    *(&l_10.f_4) = (uintptr_t)arg_0x4;
    {
        pnx_callee_eax = eax;
        t33 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)arg_0x4, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t33;
    t34 = ((uint32_t)eax * 2u) - 2u;
    arg_0x4->f_98 = t34;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return;
L_1027de5a:;
    t9 = arg_0x4->f_a4;
    *(uint32_t *)&arg_0x4->f_ac = (uint32_t)(uintptr_t)t9;
    ecx = (uintptr_t)t9;
    edx = in_edx;
L_1027dedd:;
    t20 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfdu);
    arg_0x4->f_0_4 = t20;
    if (arg_0x4->f_bc == 0)
    {
        eax = arg_0x4->f_bc;
        loc_4 = in_esi;
        loc_8 = in_edi;
    }
    else
    {
        eax = arg_0x4->f_bc;
        *(&l_10.f_4) = 0u;
        l_10.f_0 = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t21 = SqDebug_SetByte14((struct o_100016c0_v553 *)eax, 0u, out_ecx, eax);
        t22 = ((void *)(*out_ecx));
        t23 = (*out_edx);
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XI_AT(-12) sqTimerNow(0u, ((void *)ecx), edx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    t26 = (uint32_t)eax - (uint32_t)arg_0x4->f_8c;
    arg_0x4->f_8c = t26;
    eax = t26;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_1027df07;
L_1027de68:;
    d10 = (double)arg_0x4->f_ac;
    d11 = (double)(*(float *)((unsigned char *)arg_0x4 + XI_BY(0xa4, 0x148)));
    if (!(d10 < d11))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d10, d11, (*pnx_top), 0u, 0u));
        edx = in_edx;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_1027df07;
    }
    if (((uint32_t)arg_0x4->f_0_4 & 4u) == 0u)
    {
        eax = arg_0x4->f_0_4;
        goto L_1027ded1;
    }
    eax = arg_0x4->f_0_4;
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)arg_0x4 + XI_BY(0xa4, 0x148)))) - ((double)arg_0x4->f_ac)) * ((double)g_1032d68c));
    *(double *)((unsigned char *)&l_10) = (double)d12;
    *out_eax = eax;
    *out_edx = in_edx;
    t13 = XI_CALL_AT(-12, (uintptr_t)c_10316efb, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)cow_dlo(d12));
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    edx = t14;
    x0 = d15;
    if ((arg_0x4->f_0_1 & 8u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg_0x4->f_0_1;
        x0 = xi_fr(pnx_fcw, x0 * ((double)g_1032a1a8));
        goto L_1027de45;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg_0x4->f_0_1;
    x0 = xi_fr(pnx_fcw, x0 * ((double)g_1032a1a8));
    d16 = xi_fr(pnx_fcw, ((double)arg_0x4->f_a0) * ((double)g_1032a3f0));
    arg_0x4->f_a0 = (float)((float)d16);
L_1027dec3:;
    d17 = xi_fr(pnx_fcw, x0 + ((double)(*(float *)((unsigned char *)arg_0x4 + XI_BY(0xa4, 0x148)))));
    arg_0x4->f_ac = (float)((float)d17);
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_1027df07;
L_1027ded1:;
    t19 = *(uint32_t *)&arg_0x4->f_a8;
    *(uint32_t *)&arg_0x4->f_ac = (uint32_t)t19;
    ecx = (uintptr_t)self;
    edx = t19;
    goto L_1027dedd;
L_1027df60:;
    *(&l_10.f_4) = (uintptr_t)arg_0x4;
    t35 = (uint32_t)ecx + (uint32_t)arg_0x4->f_98;
    arg_0x4->f_98 = t35;
    {
        pnx_callee_eax = (uint32_t)eax;
        t36 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)arg_0x4, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t36;
    if (((int32_t)arg_0x4->f_98) < ((int32_t)((uint32_t)eax * 2u)))
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
    }
    else
    {
        arg_0x4->f_98 = 0u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
    }
L_1027df8d:;
    *out_esi = loc_4;
    *out_edi = loc_8;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmd_animation_channel_tick_1027ddb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) sqmd_animation_channel_tick_1027ddb0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_1027ddb0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
