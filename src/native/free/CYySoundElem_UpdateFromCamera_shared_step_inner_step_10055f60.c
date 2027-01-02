/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055f60 */
#define XI_TYPED
#include "CYySoundElem_UpdateFromCamera_shared_step_inner_step_10055f60.h"

void CYySoundElem_UpdateFromCamera_shared_step_inner_step(uint32_t pnx_entry, struct o_10003890_v392 *arg4, struct o_10003890_v392 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_102da371_v22 *)(uintptr_t)(xi_my + (-48)))
#define l_c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_102da371_v22 l_30;
    struct o_1006bb60_0 l_c;
#endif
    double d1;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d6;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10026ef0_0 *t4;
    struct o_10026ef0_0 *t5;
    uint32_t t7;
    double x0;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10056133;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1005613b;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10056151;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_ebp;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    d1 = xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x4)->f_0) - ((double)((struct o_10026ef0_0 *)arg_0x8)->f_0));
    ((struct o_10005a40_v6653 *)&l_30.p_c)->f_0 = (float)((float)((double)((float)d1)));
    d2 = xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x4)->f_4) - ((double)((struct o_10026ef0_0 *)arg_0x8)->f_4));
    *(uint32_t *)&l_30.f_0 = (uint32_t)cow_f2bits((double)((float)d1));
    ((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (float)((float)((double)((float)d2)));
    d3 = xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x4)->f_8) - ((double)((struct o_10026ef0_0 *)arg_0x8)->f_8));
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (uint32_t)cow_f2bits((double)((float)d2));
    t4 = ((struct o_10026ef0_0 *)arg_0x8);
    t5 = ((struct o_10026ef0_0 *)arg_0x4);
    arg_0x4 = xi_as_u32((float)((float)d3));
    ((struct o_10005a40_v6653 *)&l_30.p_14)->f_0 = (float)((float)((double)((float)d3)));
    d6 = xi_fr(pnx_fcw, ((double)t5->f_0) - ((double)arg4->f_0));
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (uint32_t)cow_f2bits((double)((float)d3));
    t7 = (uint32_t)arg_0x4;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_14)->f_0 = t7;
    ((struct o_100013c0_t3 *)&l_c.p_8)->f_0 = t7;
    ((struct o_10005a40_v6653 *)&l_30.p_18)->f_0 = (float)((float)((double)((float)d6)));
    d8 = xi_fr(pnx_fcw, ((double)t5->f_4) - ((double)arg4->f_4));
    l_44.f_0 = (uintptr_t)(&l_c);
    ((struct o_10005a40_v6653 *)&l_30.p_1c)->f_0 = (float)((float)((double)((float)d8)));
    d9 = xi_fr(pnx_fcw, ((double)t5->f_8) - ((double)arg4->f_8));
    ((struct o_10005a40_v6653 *)&l_30.p_20)->f_0 = (float)((float)((double)((float)d9)));
    ((struct o_10005a40_v6653 *)&l_30.p_c)->f_0 = (float)((float)((double)((float)d1)));
    ((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (float)((float)((double)((float)d2)));
    l_c.f_0 = (uint32_t)cow_f2bits((double)((float)d1));
    ((struct o_100013c0_t3 *)&l_c.p_4)->f_0 = (uint32_t)cow_f2bits((double)((float)d2));
    XI_CALL_AT(-64, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&l_c));
    ebp = (uintptr_t)t4;
    esi = (uintptr_t)t5;
    t10 = g_1047cf7c;
    arg_0x8 = xi_as_u32((float)((float)xin0));
    l_44.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_30);
    t11 = XI_CALL_AT(-64, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)t10)->f_0)->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 1u, (uintptr_t)(&l_30));
    eax = t11;
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.p_8)->f_0) * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0) * ((double)((struct o_10005a40_v6653 *)&l_30.p_1c)->f_0))) + xi_fr(pnx_fcw, ((double)l_30.f_0) * ((double)((struct o_10005a40_v6653 *)&l_30.p_18)->f_0)));
    d13 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0) * ((double)((struct o_10005a40_v6653 *)&l_30.p_1c)->f_0));
    d14 = xi_fr(pnx_fcw, ((double)l_30.f_0) * ((double)((struct o_10005a40_v6653 *)&l_30.p_18)->f_0));
    arg_0x4 = xi_as_u32((float)((float)(-d12)));
    d15 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0xffffffffu, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0xffffffffu, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0xffffffffu, (uint32_t)in_fswx) & 0x4100u;
        arg_0x4 = 0u;
    }
    d16 = (double)xi_as_f32((uint32_t)arg_0x4);
    d17 = -((double)xi_as_f32((uint32_t)arg_0x8));
    if (!(d16 < d17))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d16, d17, (*pnx_top), 0u, (uint32_t)in_fswx));
        x0 = -((double)xi_as_f32((uint32_t)arg_0x8));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d16, d17, (*pnx_top), 0u, (uint32_t)in_fswx));
        x0 = -((double)xi_as_f32((uint32_t)arg_0x8));
        arg_0x4 = xi_as_u32((float)((float)x0));
    }
    d18 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.p_8)->f_0) * ((double)xi_as_f32((uint32_t)arg_0x4)));
    d19 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0) * ((double)xi_as_f32((uint32_t)arg_0x4)));
    d20 = xi_fr(pnx_fcw, ((double)l_30.f_0) * ((double)xi_as_f32((uint32_t)arg_0x4)));
    l_44.f_0 = (uintptr_t)arg3;
    ((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (float)((float)((double)((float)d18)));
    d21 = xi_fr(pnx_fcw, d20 + ((double)((struct o_10026ef0_0 *)esi)->f_0));
    l_30.f_0 = (float)((float)((double)((float)d21)));
    d22 = xi_fr(pnx_fcw, d19 + ((double)((struct o_10026ef0_0 *)esi)->f_4));
    ((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (float)((float)((double)((float)d22)));
    d23 = xi_fr(pnx_fcw, ((double)((float)d18)) + ((double)((struct o_10026ef0_0 *)esi)->f_8));
    ((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (float)((float)((double)((float)d23)));
    d24 = xi_fr(pnx_fcw, ((double)((float)d21)) - ((double)arg4->f_0));
    arg3->f_0 = (float)((float)d24);
    d25 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0) - ((double)arg4->f_4));
    arg3->f_4 = (float)((float)d25);
    d26 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.p_8)->f_0) - ((double)arg4->f_8));
    arg3->f_8 = (float)((float)d26);
    *out_eax = (uint32_t)eax;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t27 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t28 = XI_CALL_AT(-64, (uintptr_t)((struct o_100364e0_v203 *)t27)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)l_44.f_0);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
    d30 = (double)xi_as_f32((uint32_t)arg_0x8);
    if ((xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0xffffffffu, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        x0 = xin1;
    }
    else
    {
        eax = xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0xffffffffu, (uint32_t)in_fswx) & 0x4100u;
        d31 = xi_fr(pnx_fcw, ((double)g_1032961c) / xin1);
        d32 = xi_fr(pnx_fcw, d31 * ((double)arg3->f_0));
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - (-xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / ((double)xi_as_f32((uint32_t)arg_0x8))))) * ((double)((struct o_10026ef0_0 *)esi)->f_c)) + xi_fr(pnx_fcw, (-xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / ((double)xi_as_f32((uint32_t)arg_0x8)))) * ((double)((struct o_10026ef0_0 *)ebp)->f_c)));
        arg3->f_0 = (float)((float)d32);
        d34 = xi_fr(pnx_fcw, d31 * ((double)arg3->f_4));
        arg3->f_4 = (float)((float)d34);
        d35 = xi_fr(pnx_fcw, d31 * ((double)arg3->f_8));
        arg3->f_8 = (float)((float)d35);
        d36 = xi_fr(pnx_fcw, xin1 - d33);
        if (!(d36 < ((double)g_103295d8)))
        {
            x0 = d36;
        }
        else
        {
            x0 = d36;
        E_10056133:;
            x0 = (double)g_103295d8;
        }
    E_1005613b:;
        d37 = xi_fr(pnx_fcw, x0 * ((double)arg3->f_0));
        arg3->f_0 = (float)((float)d37);
        d38 = xi_fr(pnx_fcw, x0 * ((double)arg3->f_4));
        arg3->f_4 = (float)((float)d38);
        d39 = xi_fr(pnx_fcw, x0 * ((double)arg3->f_8));
        arg3->f_8 = (float)((float)d39);
    }
E_10056151:;
    *out_ebx = l_34.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_38.f_0;
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}

#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_UpdateFromCamera_shared_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a10) CYySoundElem_UpdateFromCamera_shared_step_inner_step(((a0) == 0x10056133u ? 1u : (a0) == 0x1005613bu ? 2u : (a0) == 0x10056151u ? 3u : 0u), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
