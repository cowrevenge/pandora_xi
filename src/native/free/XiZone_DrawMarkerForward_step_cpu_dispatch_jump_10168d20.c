/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10168d20 */
#define XI_TYPED
#include "XiZone_DrawMarkerForward_step_cpu_dispatch_jump_10168d20.h"

void XiZone_DrawMarkerForward_step_cpu_dispatch_jump(uint32_t pnx_entry, void *self, struct o_10003890_t3 *arg1, struct o_10063180_0 *arg2, uint32_t arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10024a70_8 *machine_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_n22262 *)(uintptr_t)(xi_my + (-144)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_n22262 l_90;
    struct x_YmKeyFrame l_40;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    double loc_88_f;
    double loc_8c_f;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_98.f_0;
            in_esi = l_94.f_0;
            *out_edi = l_98.f_0;
            *out_esi = l_94.f_0;
            goto E_10168d67;
        case 2:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_98.f_0;
            in_esi = l_94.f_0;
            *out_edi = l_98.f_0;
            *out_esi = l_94.f_0;
            goto E_10168d6f;
        case 3:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_10168da3;
        case 4:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            loc_8c_f = ((struct o_10005a40_v6653 *)&l_90.p_4)->f_0;
            loc_88_f = ((struct o_10005a40_v6653 *)&l_90.p_8)->f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_10168e2a;
        case 5:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            loc_8c_f = ((struct o_10005a40_v6653 *)&l_90.p_4)->f_0;
            loc_88_f = ((struct o_10005a40_v6653 *)&l_90.p_8)->f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_10168e7e;
        case 6:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            loc_8c_f = ((struct o_10005a40_v6653 *)&l_90.p_4)->f_0;
            loc_88_f = ((struct o_10005a40_v6653 *)&l_90.p_8)->f_0;
            goto E_10168f0a;
        case 7:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_10168f2c;
        default:
            break;
    }
    l_94.f_0 = in_esi;
    l_98.f_0 = in_edi;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 0x89u;
    l_a4.f_0 = (uintptr_t)arg1;
    *out_eax = arg1->f_0;
    *out_edx = in_edx;
    t1 = arg1->f_0;
    t2 = XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)t1)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0x89u, (uintptr_t)0u);
    t3 = (*out_edx);
    l_9c.f_0 = 0u;
    l_a0.f_0 = 0u;
    l_a4.f_0 = (uintptr_t)arg1;
    t4 = arg1->f_0;
    t5 = XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)t4)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0u);
    t6 = (*out_ecx);
    l_9c.f_0 = 0x42u;
    l_a0.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)arg1->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)0x42u);
    eax = (uintptr_t)(((struct o_10003710_v59 *)&l_90.p_c));
    ecx = 5u;
L_10168d67:;
E_10168d67:;
    ((struct o_100283c0_v9 *)eax)->f_0 = arg3;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_100283c0_v9 *)eax) + (1)));
        ecx = (uint32_t)ecx - 1u;
        goto L_10168d67;
    }
E_10168d6f:;
    t7 = arg2->f_8;
    l_9c.f_0 = t7;
    t8 = arg2->f_4;
    l_a0.f_0 = t8;
    l_a4.f_0 = arg2->f_0;
    l_a8.f_0 = (uintptr_t)(&l_40);
    *out_ecx = (uintptr_t)(&l_40);
    XI_CALL_AT(-152, (uintptr_t)c_102d79c3, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_40), (uintptr_t)arg2->f_0, (uintptr_t)t8, (uintptr_t)t7);
    t9 = (*out_ecx);
    l_9c.f_0 = (uintptr_t)(&l_40);
    l_a0.f_0 = 0x100u;
    l_a4.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)arg1->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0x100u, (uintptr_t)(&l_40));
    esi = (uintptr_t)(&g_1037673c);
L_10168da3:;
E_10168da3:;
    d10 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10376480.a_0[(int32_t)((uint32_t)((int16_t)((uint16_t *)esi)[-1]))].f_0));
    l_90.f_0 = (float)((float)((double)((float)d10)));
    d11 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376484 *)&g_10376480.a_0[0].p_4)->a_0[(int32_t)((uint32_t)((int16_t)((uint16_t *)esi)[-1]))].f_0));
    ((struct o_10005a40_v6653 *)&l_90.p_4)->f_0 = (float)((float)((double)((float)d11)));
    d12 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376488 *)&g_10376480.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)((uint16_t *)esi)[-1]))].f_0));
    ((struct o_10005a40_v6653 *)&l_90.p_8)->f_0 = (float)((float)((double)((float)d12)));
    d13 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10376480.a_0[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)esi))))].f_0));
    ((struct o_10005a40_v6653 *)&l_90.p_10)->f_0 = (float)((float)((double)((float)d13)));
    d14 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376484 *)&g_10376480.a_0[0].p_4)->a_0[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)esi))))].f_0));
    ((struct o_10005a40_v6653 *)&l_90.p_14)->f_0 = (float)((float)((double)((float)d14)));
    d15 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376488 *)&g_10376480.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)esi))))].f_0));
    ((struct o_10005a40_v6653 *)&l_90.p_18)->f_0 = (float)((float)((double)((float)d15)));
    if (((uint16_t *)esi)[-2] != 0u)
    {
        loc_8c_f = (double)((float)d11);
        loc_88_f = (double)((float)d12);
        x1 = (double)arg_0x10;
        x0 = d10;
    E_10168e7e:;
        ((struct o_100013c0_t3 *)&l_90.p_48)->f_0 = (uint32_t)cow_f2bits(loc_88_f);
        d19 = xi_fr(pnx_fcw, x1 * ((double)g_10376480.a_0[(int32_t)((uint32_t)((int16_t)((struct o_10168d20_v65 *)esi)->f_4))].f_0));
        ((struct o_10005a40_v6653 *)&l_90.p_20)->f_0 = (float)((float)((double)((float)d19)));
        d20 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376484 *)&g_10376480.a_0[0].p_4)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_10168d20_v65 *)esi)->f_4))].f_0));
        ((struct o_10005a40_v6653 *)&l_90.p_24)->f_0 = (float)((float)((double)((float)d20)));
        d21 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376488 *)&g_10376480.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_10168d20_v65 *)esi)->f_4))].f_0));
        ((struct o_10005a40_v6653 *)&l_90.p_28)->f_0 = (float)((float)((double)((float)d21)));
        d22 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10376480.a_0[(int32_t)((uint32_t)((int16_t)((struct o_10168d20_v65 *)esi)->f_2))].f_0));
        ((struct o_10005a40_v6653 *)&l_90.p_30)->f_0 = (float)((float)((double)((float)d22)));
        d23 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376484 *)&g_10376480.a_0[0].p_4)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_10168d20_v65 *)esi)->f_2))].f_0));
        ((struct o_10005a40_v6653 *)&l_90.p_34)->f_0 = (float)((float)((double)((float)d23)));
        d24 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376488 *)&g_10376480.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_10168d20_v65 *)esi)->f_2))].f_0));
        ((struct o_100013c0_t3 *)&l_90.p_44)->f_0 = (uint32_t)cow_f2bits(loc_8c_f);
        ((struct o_10005a40_v6653 *)&l_90.p_38)->f_0 = (float)((float)((double)((float)d24)));
        ((struct o_10005a40_v6653 *)&l_90.p_40)->f_0 = (float)((float)((double)((float)x0)));
        eax = 4u;
    }
    else
    {
        loc_8c_f = (double)((float)d11);
        loc_88_f = (double)((float)d12);
        x1 = (double)arg_0x10;
        x0 = d10;
    E_10168e2a:;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_90.p_34)->f_0 = (uint32_t)cow_f2bits(loc_8c_f);
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_90.p_38)->f_0 = (uint32_t)cow_f2bits(loc_88_f);
        d16 = xi_fr(pnx_fcw, x1 * ((double)g_10376480.a_0[(int32_t)((uint32_t)((int16_t)((struct o_10023bd0_v525 *)esi)->f_2))].f_0));
        ((struct o_10005a40_v6653 *)&l_90.p_20)->f_0 = (float)((float)((double)((float)d16)));
        d17 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376484 *)&g_10376480.a_0[0].p_4)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_10023bd0_v525 *)esi)->f_2))].f_0));
        ((struct o_10005a40_v6653 *)&l_90.p_24)->f_0 = (float)((float)((double)((float)d17)));
        d18 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10376488 *)&g_10376480.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_10023bd0_v525 *)esi)->f_2))].f_0));
        ((struct o_10005a40_v6653 *)&l_90.p_28)->f_0 = (float)((float)((double)((float)d18)));
        ((struct o_10005a40_v6653 *)&l_90.p_30)->f_0 = (float)((float)((double)((float)x0)));
        eax = 3u;
    }
E_10168f0a:;
    l_9c.f_0 = 0x10u;
    l_a0.f_0 = (uintptr_t)(&l_90);
    l_a4.f_0 = eax;
    l_a8.f_0 = 3u;
    l_ac.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)arg1->f_0)->f_120, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_90), (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)3u, (uintptr_t)eax, (uintptr_t)(&l_90), (uintptr_t)0x10u);
    if (((int32_t)((uint32_t)esi + 0xau)) < (uintptr_t)(&g_103769bc))
    {
        esi = (uint32_t)esi + 0xau;
        goto L_10168da3;
    }
E_10168f2c:;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    return;
}

#undef l_40
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_DrawMarkerForward_step_cpu_dispatch_jump(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) XiZone_DrawMarkerForward_step_cpu_dispatch_jump(((a0) == 0x10168d67u ? 1u : (a0) == 0x10168d6fu ? 2u : (a0) == 0x10168da3u ? 3u : (a0) == 0x10168e2au ? 4u : (a0) == 0x10168e7eu ? 5u : (a0) == 0x10168f0au ? 6u : (a0) == 0x10168f2cu ? 7u : 0u), (void *)(uintptr_t)(a1), (struct o_10003890_t3 *)(uintptr_t)(a2), (struct o_10063180_0 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10024a70_8 *)(uintptr_t)(a8), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
