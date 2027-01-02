/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055c90 */
#define XI_TYPED
#include "ease_do_noop_indirect_a_10055c90.h"
#include "Lobby_noop_indirect_a_10044860.h"
#include "fn_103134c6_103134c6.h"

void ease_do_noop_indirect_a(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, struct o_10026ef0_0 *arg1, struct o_10026ef0_0 *arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_n21914 *)(uintptr_t)(xi_my + (-60)))
#define l_c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_10005a40_v6653 l_40;
    struct o_n21914 l_3c;
    struct o_1006bb60_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    double d1;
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
    double d2;
    double d20;
    double d21;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10055c9f;
        case 2:
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10055cd1;
        case 3:
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10055cd4;
        case 4:
            ecx = (*out_ecx);
            goto E_10055d2e;
        case 5:
            ecx = (*out_ecx);
            goto E_10055d41;
        case 6:
            ecx = (*out_ecx);
            goto E_10055df4;
        case 7:
            ecx = (*out_ecx);
            goto E_10055e75;
        default:
            break;
    }
    if (!(g_1047bc98 & 1u))
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_1047bc98;
    E_10055c9f:;
        l_58.f_0 = (uintptr_t)c_10055e90;
        g_1047bc9c = 0u;
        g_1047bc98 = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        g_1047bca0 = 0xbf800000u;
        g_1047bca4 = 0u;
        (XI_AT(-92) fn_103134c6((uintptr_t)c_10055e90, reg_eax, reg_edx, reg_eax, (*out_ecx), &pnx_callee_eax, out_ecx, &reg_edx));
    E_10055cd1:;
    }
E_10055cd4:;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_ebp;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    d1 = xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)arg1->f_0));
    l_48.f_0 = (float)((float)((double)((float)d1)));
    d2 = xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)arg1->f_4));
    l_c.f_0 = (uint32_t)cow_f2bits((double)((float)d1));
    l_44.f_0 = (float)((float)((double)((float)d2)));
    d3 = xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)arg1->f_8));
    ((struct o_100013c0_t3 *)&l_c.p_4)->f_0 = (uint32_t)cow_f2bits((double)((float)d2));
    l_40.f_0 = (float)((float)((double)((float)d3)));
    ((struct o_100013c0_t3 *)&l_c.p_8)->f_0 = (uint32_t)cow_f2bits((double)((float)d3));
    l_68.f_0 = (uintptr_t)(&l_c);
    l_6c.f_0 = (uintptr_t)(&g_1047bc9c);
    l_70.f_0 = (uintptr_t)(&l_3c);
    XI_CALL_AT(-100, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_3c_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_3c), (uintptr_t)(&g_1047bc9c), (uintptr_t)(&l_c));
E_10055d2e:;
    l_68.f_0 = (uintptr_t)(&l_3c);
    XI_CALL_AT(-100, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&l_3c));
E_10055d41:;
    d4 = xi_fr(pnx_fcw, ((double)l_3c.f_0) * ((double)arg1->f_c));
    l_54.f_0 = (float)((float)((double)((float)d4)));
    d5 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_4)->f_0) * ((double)arg1->f_c));
    l_50.f_0 = (float)((float)((double)((float)d5)));
    d6 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_8)->f_0) * ((double)arg1->f_c));
    l_4c.f_0 = (float)((float)((double)((float)d6)));
    d7 = xi_fr(pnx_fcw, ((double)l_3c.f_0) * ((double)arg2->f_c));
    l_48.f_0 = (float)((float)((double)((float)d7)));
    d8 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_4)->f_0) * ((double)arg2->f_c));
    l_44.f_0 = (float)((float)((double)((float)d8)));
    d9 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_3c.p_8)->f_0) * ((double)arg2->f_c));
    l_40.f_0 = (float)((float)((double)((float)d9)));
    d10 = xi_fr(pnx_fcw, ((double)((float)d6)) + ((double)arg1->f_8));
    d11 = xi_fr(pnx_fcw, ((double)((float)d5)) + ((double)arg1->f_4));
    d12 = xi_fr(pnx_fcw, ((double)((float)d4)) + ((double)arg1->f_0));
    ((struct o_10005a40_v6653 *)&l_3c.p_2c)->f_0 = (float)((float)((double)((float)d10)));
    ((struct o_10005a40_v6653 *)&l_3c.p_18)->f_0 = (float)((float)((double)((float)d12)));
    ((struct o_10005a40_v6653 *)&l_3c.p_1c)->f_0 = (float)((float)((double)((float)d11)));
    d13 = xi_fr(pnx_fcw, ((double)((float)d9)) + ((double)arg2->f_8));
    d14 = xi_fr(pnx_fcw, ((double)((float)d8)) + ((double)arg2->f_4));
    d15 = xi_fr(pnx_fcw, ((double)((float)d7)) + ((double)arg2->f_0));
    ((struct o_100013c0_t3 *)&l_3c.p_20)->f_0 = (uint32_t)cow_f2bits((double)((float)d10));
    ((struct o_10005a40_v6653 *)&l_3c.p_2c)->f_0 = (float)((float)((double)((float)d13)));
    ((struct o_10005a40_v6653 *)&l_3c.p_c)->f_0 = (float)((float)((double)((float)d15)));
    l_68.f_0 = arg4;
    ((struct o_10005a40_v6653 *)&l_3c.p_10)->f_0 = (float)((float)((double)((float)d14)));
    l_6c.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_3c.p_c));
    l_70.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_3c.p_18));
    l_74.f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_3c.p_14)->f_0 = (uint32_t)cow_f2bits((double)((float)d13));
    Lobby_noop_indirect_a();
E_10055df4:;
    d16 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)l_54.f_0));
    l_78.f_0 = arg4;
    ((struct o_10005a40_v6653 *)&l_3c.p_24)->f_0 = (float)((float)((double)((float)d16)));
    d17 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)l_50.f_0));
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_18)->f_0 = (uint32_t)cow_f2bits((double)((float)d16));
    ((struct o_10005a40_v6653 *)&l_3c.p_28)->f_0 = (float)((float)((double)((float)d17)));
    d18 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)l_4c.f_0));
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_1c)->f_0 = (uint32_t)cow_f2bits((double)((float)d17));
    ((struct o_10005a40_v6653 *)&l_3c.p_2c)->f_0 = (float)((float)((double)((float)d18)));
    d19 = xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)l_48.f_0));
    ((struct o_100013c0_t3 *)&l_3c.p_20)->f_0 = (uint32_t)cow_f2bits((double)((float)d18));
    ((struct o_10005a40_v6653 *)&l_3c.p_24)->f_0 = (float)((float)((double)((float)d19)));
    d20 = xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)l_44.f_0));
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_c)->f_0 = (uint32_t)cow_f2bits((double)((float)d19));
    l_7c.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_3c.p_c));
    ((struct o_10005a40_v6653 *)&l_3c.p_28)->f_0 = (float)((float)((double)((float)d20)));
    d21 = xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)l_40.f_0));
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_10)->f_0 = (uint32_t)cow_f2bits((double)((float)d20));
    l_80.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_3c.p_18));
    l_84.f_0 = arg3;
    ((struct o_10005a40_v6653 *)&l_3c.p_2c)->f_0 = (float)((float)((double)((float)d21)));
    ((struct o_100013c0_t3 *)&l_3c.p_14)->f_0 = (uint32_t)cow_f2bits((double)((float)d21));
    Lobby_noop_indirect_a();
E_10055e75:;
    *out_ebx = l_58.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    *out_ebp = l_5c.f_0;
    return;
}

#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ease_do_noop_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a14) ease_do_noop_indirect_a(((a0) == 0x10055c9fu ? 1u : (a0) == 0x10055cd1u ? 2u : (a0) == 0x10055cd4u ? 3u : (a0) == 0x10055d2eu ? 4u : (a0) == 0x10055d41u ? 5u : (a0) == 0x10055df4u ? 6u : (a0) == 0x10055e75u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10026ef0_0 *)(uintptr_t)(a3), (struct o_10026ef0_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
