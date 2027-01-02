/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9c65 */
#define XI_TYPED
#include "c_D3DXVec3Unproject_102d9c65.h"

uintptr_t c_D3DXVec3Unproject(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_102d9ad8_6 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_50 (*(struct o_n22262 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_n22262 l_50;
#endif
    uint32_t al_m48;
    uint32_t al_m4c;
    uint32_t al_m50;
    uintptr_t al_m54;
    uintptr_t al_m58;
    double d10;
    double d11;
    double d12;
    double d13;
    double d8;
    double d9;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    double x1;
    void *sp1 = ((void *)&l_50.p_40);
    switch (pnx_entry)
    {
        case 1:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9ca2;
        case 2:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9ca9;
        case 3:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9d0b;
        case 4:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9d0e;
        case 5:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9d11;
        case 6:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9d15;
        case 7:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9d18;
        case 8:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9d1b;
        case 9:
            al_m54 = l_64.f_0;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9d1c;
        case 10:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9d1f;
        case 11:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102d9d2b;
        case 12:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            al_m54 = l_64.f_0;
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            goto E_102d9d31;
        case 13:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102d9d3b;
        case 14:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m54 = l_64.f_0;
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            goto E_102d9d40;
        case 15:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            goto E_102d9d4b;
        case 16:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            goto E_102d9d52;
        case 17:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102d9d5a;
        case 18:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102d9d60;
        case 19:
            edx = (uint32_t)(*out_edx);
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d9d6f;
        case 20:
            edx = (uint32_t)(*out_edx);
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d9d75;
        case 21:
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102d9d8e;
        case 22:
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102d9d94;
        case 23:
            edx = (uint32_t)(*out_edx);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d9da1;
        case 24:
            edx = (uint32_t)(*out_edx);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d9da7;
        case 25:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            goto E_102d9dcf;
        case 26:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            al_m54 = l_64.f_0;
            al_m50 = l_60.f_0;
            al_m4c = l_5c.f_0;
            al_m48 = l_58.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            goto E_102d9dda;
        case 27:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102d9de0;
        default:
            break;
    }
E_102d9c65:;
    ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0 = in_ebp;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    if ((((((arg6 != 0) << 1u) | (arg5 != 0)) << 1u) | (arg4 != 0)) > 7u)
    {
        ecx = arg6;
        edx = arg4 != 0;
        loc_4 = in_ebp;
        al_m48 = in_ebx;
        al_m4c = in_esi;
        al_m50 = in_edi;
        goto L_102d9d4b;
    }
E_102d9ca2:;
    switch ((uint32_t)(((((arg6 != 0) << 1u) | (arg5 != 0)) << 1u) | (arg4 != 0)))
    {
        case 0:
            goto L_102d9ca9;
        case 1:
            goto L_102d9d0b;
        case 2:
            goto L_102d9d0e;
        case 3:
            goto L_102d9d11;
        case 4:
            goto L_102d9d15;
        case 5:
            goto L_102d9d18;
        case 6:
            goto L_102d9d1b;
        case 7:
            goto L_102d9d1f;
        default:
            XI_TRAP(0x2d9ca2u, "switch");
    }
    return 0;
L_102d9ca9:;
E_102d9ca9:;
    ((struct o_10005a40_v6653 *)&l_50.p_38)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_34)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_30)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_2c)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_24)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_20)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_1c)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_18)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_10)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_c)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_8)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_4)->f_0 = (float)((float)((double)((float)0.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_3c)->f_0 = (float)((float)((double)((float)1.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_28)->f_0 = (float)((float)((double)((float)1.0)));
    ((struct o_10005a40_v6653 *)&l_50.p_14)->f_0 = (float)((float)((double)((float)1.0)));
    l_50.f_0 = (float)((float)((double)((float)1.0)));
    ecx = arg6;
    edx = arg4 != 0;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
L_102d9d4b:;
E_102d9d4b:;
    if (arg3 == 0)
    {
    E_102d9dcf:;
        l_64.f_0 = (uintptr_t)(&l_50);
        l_68.f_0 = (uintptr_t)arg2;
        al_m54 = (uintptr_t)(&l_50);
        al_m58 = (uintptr_t)arg2;
    }
    else
    {
    E_102d9d52:;
        if (((int32_t)arg3->f_0) >= 0)
        {
            x0 = (double)((int32_t)arg3->f_0);
        }
        else
        {
            x0 = (double)((int32_t)arg3->f_0);
        E_102d9d5a:;
            x0 = xi_fr(pnx_fcw, x0 + ((double)g_10345da4));
        }
    E_102d9d60:;
        if (((int32_t)arg3->f_8) >= 0)
        {
            x1 = (double)((int32_t)arg3->f_8);
            x0 = xi_fr(pnx_fcw, ((double)arg2->f_0) - x0);
        }
        else
        {
            x1 = (double)((int32_t)arg3->f_8);
            x0 = xi_fr(pnx_fcw, ((double)arg2->f_0) - x0);
        E_102d9d6f:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102d9d75:;
        d8 = xi_fr(pnx_fcw, x0 / x1);
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 + d8) - ((double)g_1032961c));
        arg1->f_0 = (float)((float)d9);
        if (((int32_t)arg3->f_4) >= 0)
        {
            x0 = (double)((int32_t)arg3->f_4);
        }
        else
        {
            x0 = (double)((int32_t)arg3->f_4);
        E_102d9d8e:;
            x0 = xi_fr(pnx_fcw, x0 + ((double)g_10345da4));
        }
    E_102d9d94:;
        if (((int32_t)arg3->f_c) >= 0)
        {
            edx = arg3->f_c;
            x1 = (double)((int32_t)arg3->f_c);
            x0 = xi_fr(pnx_fcw, ((double)arg2->f_4) - x0);
        }
        else
        {
            edx = arg3->f_c;
            x1 = (double)((int32_t)arg3->f_c);
            x0 = xi_fr(pnx_fcw, ((double)arg2->f_4) - x0);
        E_102d9da1:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102d9da7:;
        d10 = xi_fr(pnx_fcw, x0 / x1);
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 + d10) - ((double)g_1032961c));
        arg1->f_4 = (float)((float)(-d11));
        d12 = xi_fr(pnx_fcw, ((double)arg3->f_14) - ((double)arg3->f_10));
        d13 = xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)arg3->f_10));
        l_64.f_0 = (uintptr_t)(&l_50);
        l_68.f_0 = (uintptr_t)arg1;
        arg1->f_8 = (float)((float)xi_fr(pnx_fcw, d13 / d12));
        ecx = (uintptr_t)arg2;
        loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
        al_m48 = l_58.f_0;
        al_m4c = l_5c.f_0;
        al_m50 = l_60.f_0;
        al_m54 = l_64.f_0;
        al_m58 = l_68.f_0;
    }
E_102d9dda:;
    l_6c.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    XI_CALL_AT(-96, (uintptr_t)c_102d67f1, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)al_m58, (uintptr_t)al_m54);
    t14 = (uint32_t)(*out_edx);
    edx = t14;
E_102d9de0:;
    *out_ebx = l_58.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_60.f_0;
    *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_102d9d0b:;
E_102d9d0b:;
    l_64.f_0 = arg4;
    ecx = arg6;
    edx = arg4 != 0;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
    al_m54 = arg4;
L_102d9d40:;
E_102d9d40:;
    l_68.f_0 = 0u;
    l_6c.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    XI_CALL_AT(-96, (uintptr_t)c_102d7455, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_50), (uintptr_t)0u, (uintptr_t)al_m54);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    ecx = t6;
    edx = t7;
    loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
    al_m48 = l_58.f_0;
    al_m4c = l_5c.f_0;
    al_m50 = l_60.f_0;
    goto L_102d9d4b;
L_102d9d0e:;
E_102d9d0e:;
    l_64.f_0 = arg5;
    ecx = arg6;
    edx = arg4 != 0;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
    al_m54 = arg5;
    goto L_102d9d40;
L_102d9d11:;
E_102d9d11:;
    l_64.f_0 = arg4;
    l_68.f_0 = arg5;
    ecx = arg6;
    edx = arg4 != 0;
    al_m54 = arg4;
    al_m58 = arg5;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
L_102d9d31:;
E_102d9d31:;
    l_6c.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    XI_CALL_AT(-96, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_50), (uintptr_t)al_m58, (uintptr_t)al_m54);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    ecx = t4;
    edx = t5;
E_102d9d3b:;
    l_64.f_0 = (uintptr_t)(&l_50);
    loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
    al_m48 = l_58.f_0;
    al_m4c = l_5c.f_0;
    al_m50 = l_60.f_0;
    al_m54 = (uintptr_t)(&l_50);
    goto L_102d9d40;
L_102d9d15:;
E_102d9d15:;
    l_64.f_0 = arg6;
    ecx = arg6;
    edx = arg4 != 0;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
    al_m54 = arg6;
    goto L_102d9d40;
L_102d9d18:;
E_102d9d18:;
    l_64.f_0 = arg4;
    al_m54 = arg4;
L_102d9d1c:;
E_102d9d1c:;
    l_68.f_0 = arg6;
    ecx = arg6;
    edx = arg4 != 0;
    al_m58 = arg6;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
    goto L_102d9d31;
L_102d9d1b:;
E_102d9d1b:;
    l_64.f_0 = arg5;
    al_m54 = arg5;
    goto L_102d9d1c;
L_102d9d1f:;
E_102d9d1f:;
    l_64.f_0 = arg5;
    l_68.f_0 = arg6;
    l_6c.f_0 = (uintptr_t)(&l_50);
    *out_ecx = arg6;
    *out_edx = arg4 != 0;
    XI_CALL_AT(-96, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_50), (uintptr_t)arg6, (uintptr_t)arg5);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    ecx = t2;
    edx = t3;
E_102d9d2b:;
    l_64.f_0 = arg4;
    l_68.f_0 = (uintptr_t)(&l_50);
    al_m54 = arg4;
    al_m58 = (uintptr_t)(&l_50);
    loc_4 = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
    al_m48 = l_58.f_0;
    al_m4c = l_5c.f_0;
    al_m50 = l_60.f_0;
    goto L_102d9d31;
    return 0u;
}

#undef l_50
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec3Unproject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a11) c_D3DXVec3Unproject(((a0) == 0x102d9ca2u ? 1u : (a0) == 0x102d9ca9u ? 2u : (a0) == 0x102d9d0bu ? 3u : (a0) == 0x102d9d0eu ? 4u : (a0) == 0x102d9d11u ? 5u : (a0) == 0x102d9d15u ? 6u : (a0) == 0x102d9d18u ? 7u : (a0) == 0x102d9d1bu ? 8u : (a0) == 0x102d9d1cu ? 9u : (a0) == 0x102d9d1fu ? 10u : (a0) == 0x102d9d2bu ? 11u : (a0) == 0x102d9d31u ? 12u : (a0) == 0x102d9d3bu ? 13u : (a0) == 0x102d9d40u ? 14u : (a0) == 0x102d9d4bu ? 15u : (a0) == 0x102d9d52u ? 16u : (a0) == 0x102d9d5au ? 17u : (a0) == 0x102d9d60u ? 18u : (a0) == 0x102d9d6fu ? 19u : (a0) == 0x102d9d75u ? 20u : (a0) == 0x102d9d8eu ? 21u : (a0) == 0x102d9d94u ? 22u : (a0) == 0x102d9da1u ? 23u : (a0) == 0x102d9da7u ? 24u : (a0) == 0x102d9dcfu ? 25u : (a0) == 0x102d9ddau ? 26u : (a0) == 0x102d9de0u ? 27u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10003890_v392 *)(uintptr_t)(a4), (struct o_10003890_v392 *)(uintptr_t)(a5), (struct o_102d9ad8_6 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
