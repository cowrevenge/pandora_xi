/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9ad8 */
#define XI_TYPED
#include "c_D3DXVec3Project_102d9ad8.h"

uintptr_t c_D3DXVec3Project(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_10003890_v392 *arg1, uintptr_t arg2, struct o_102d9ad8_6 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t al_m54;
    uintptr_t al_m58;
    double d8;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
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
            goto E_102d9b17;
        case 2:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9b1e;
        case 3:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9b80;
        case 4:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9b84;
        case 5:
            eax = (uint32_t)(*out_eax);
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9b88;
        case 6:
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9b8c;
        case 7:
            eax = (uint32_t)(*out_eax);
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9b90;
        case 8:
            eax = (uint32_t)(*out_eax);
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9b93;
        case 9:
            eax = (uint32_t)(*out_eax);
            al_m54 = l_64.f_0;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9b94;
        case 10:
            eax = (uint32_t)(*out_eax);
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9b97;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            al_m54 = l_64.f_0;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9ba9;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_102d9bb3;
        case 13:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            goto E_102d9bc7;
        case 14:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_102d9bd9;
        case 15:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_102d9bdf;
        case 16:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_102d9bef;
        case 17:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_102d9bf5;
        case 18:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_102d9c08;
        case 19:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_102d9c0e;
        case 20:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_102d9c20;
        case 21:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_102d9c26;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            al_m58 = l_68.f_0;
            goto E_102d9c3a;
        default:
            break;
    }
E_102d9ad8:;
    ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0 = in_ebp;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    if ((((((arg6 != 0) << 1u) | (arg5 != 0)) << 1u) | (arg4 != 0)) > 7u)
    {
        eax = ((((arg6 != 0) << 1u) | (arg5 != 0)) << 1u) | (arg4 != 0);
        ecx = (uint32_t)arg6;
        edx = arg4 != 0;
        esi = (uintptr_t)(&l_50);
        goto L_102d9bb3;
    }
E_102d9b17:;
    switch ((uint32_t)(((((arg6 != 0) << 1u) | (arg5 != 0)) << 1u) | (arg4 != 0)))
    {
        case 0:
            goto L_102d9b1e;
        case 1:
            goto L_102d9b80;
        case 2:
            goto L_102d9b84;
        case 3:
            goto L_102d9b88;
        case 4:
            goto L_102d9b8c;
        case 5:
            goto L_102d9b90;
        case 6:
            goto L_102d9b93;
        case 7:
            goto L_102d9b97;
        default:
            XI_TRAP(0x2d9b17u, "switch");
    }
    return 0;
L_102d9b1e:;
E_102d9b1e:;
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
    eax = ((((arg6 != 0) << 1u) | (arg5 != 0)) << 1u) | (arg4 != 0);
    ecx = (uint32_t)arg6;
    edx = arg4 != 0;
    esi = (uintptr_t)(&l_50);
L_102d9bb3:;
E_102d9bb3:;
    l_64.f_0 = esi;
    l_68.f_0 = arg2;
    l_6c.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    XI_CALL_AT(-96, (uintptr_t)c_102d67f1, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)esi);
    t7 = (uint32_t)(*out_edx);
    if (arg3 == 0)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
    E_102d9bc7:;
        if (((int32_t)arg3->f_8) >= 0)
        {
            x1 = (double)((int32_t)arg3->f_8);
            x0 = xi_fr(pnx_fcw, ((double)arg1->f_0) + ((double)g_1032961c));
        }
        else
        {
            x1 = (double)((int32_t)arg3->f_8);
            x0 = xi_fr(pnx_fcw, ((double)arg1->f_0) + ((double)g_1032961c));
        E_102d9bd9:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102d9bdf:;
        if (((int32_t)arg3->f_0) >= 0)
        {
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x1) * ((double)g_10329a08));
            x1 = (double)((int32_t)arg3->f_0);
        }
        else
        {
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x1) * ((double)g_10329a08));
            x1 = (double)((int32_t)arg3->f_0);
        E_102d9bef:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102d9bf5:;
        arg1->f_0 = (float)((float)xi_fr(pnx_fcw, x0 + x1));
        if (((int32_t)arg3->f_c) >= 0)
        {
            x1 = (double)((int32_t)arg3->f_c);
            x0 = xi_fr(pnx_fcw, 1.0 - ((double)arg1->f_4));
        }
        else
        {
            x1 = (double)((int32_t)arg3->f_c);
            x0 = xi_fr(pnx_fcw, 1.0 - ((double)arg1->f_4));
        E_102d9c08:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102d9c0e:;
        if (((int32_t)arg3->f_4) >= 0)
        {
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x1) * ((double)g_10329a08));
            x1 = (double)((int32_t)arg3->f_4);
        }
        else
        {
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x1) * ((double)g_10329a08));
            x1 = (double)((int32_t)arg3->f_4);
        E_102d9c20:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102d9c26:;
        arg1->f_4 = (float)((float)xi_fr(pnx_fcw, x0 + x1));
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_14) - ((double)arg3->f_10)) * ((double)arg1->f_8)) + ((double)arg3->f_10));
        arg1->f_8 = (float)((float)d8);
    }
E_102d9c3a:;
    *out_ebx = l_58.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_60.f_0;
    *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_102d9b80:;
E_102d9b80:;
    eax = ((((arg6 != 0) << 1u) | (arg5 != 0)) << 1u) | (arg4 != 0);
    ecx = (uint32_t)arg6;
    edx = arg4 != 0;
    esi = arg4;
    goto L_102d9bb3;
L_102d9b84:;
E_102d9b84:;
    eax = ((((arg6 != 0) << 1u) | (arg5 != 0)) << 1u) | (arg4 != 0);
    ecx = (uint32_t)arg6;
    edx = arg4 != 0;
    esi = arg5;
    goto L_102d9bb3;
L_102d9b88:;
E_102d9b88:;
    l_64.f_0 = arg4;
    l_68.f_0 = arg5;
    ecx = (uint32_t)arg6;
    edx = arg4 != 0;
    al_m54 = arg4;
    al_m58 = arg5;
L_102d9ba9:;
E_102d9ba9:;
    l_6c.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-96, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_50), (uintptr_t)al_m58, (uintptr_t)al_m54);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = (uintptr_t)(&l_50);
    goto L_102d9bb3;
L_102d9b8c:;
E_102d9b8c:;
    eax = ((((arg6 != 0) << 1u) | (arg5 != 0)) << 1u) | (arg4 != 0);
    ecx = (uint32_t)arg6;
    edx = arg4 != 0;
    esi = arg6;
    goto L_102d9bb3;
L_102d9b90:;
E_102d9b90:;
    l_64.f_0 = arg4;
    al_m54 = arg4;
L_102d9b94:;
E_102d9b94:;
    l_68.f_0 = arg6;
    ecx = (uint32_t)arg6;
    edx = arg4 != 0;
    al_m58 = arg6;
    goto L_102d9ba9;
L_102d9b93:;
E_102d9b93:;
    l_64.f_0 = arg5;
    al_m54 = arg5;
    goto L_102d9b94;
L_102d9b97:;
E_102d9b97:;
    l_64.f_0 = arg5;
    l_68.f_0 = arg6;
    l_6c.f_0 = (uintptr_t)(&l_50);
    *out_ecx = arg6;
    *out_edx = arg4 != 0;
    XI_CALL_AT(-96, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_50), (uintptr_t)arg6, (uintptr_t)arg5);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_64.f_0 = arg4;
    l_68.f_0 = (uintptr_t)(&l_50);
    ecx = t2;
    edx = t3;
    al_m54 = arg4;
    al_m58 = (uintptr_t)(&l_50);
    goto L_102d9ba9;
    return eax;
}

#undef l_50
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec3Project(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) c_D3DXVec3Project(((a0) == 0x102d9b17u ? 1u : (a0) == 0x102d9b1eu ? 2u : (a0) == 0x102d9b80u ? 3u : (a0) == 0x102d9b84u ? 4u : (a0) == 0x102d9b88u ? 5u : (a0) == 0x102d9b8cu ? 6u : (a0) == 0x102d9b90u ? 7u : (a0) == 0x102d9b93u ? 8u : (a0) == 0x102d9b94u ? 9u : (a0) == 0x102d9b97u ? 10u : (a0) == 0x102d9ba9u ? 11u : (a0) == 0x102d9bb3u ? 12u : (a0) == 0x102d9bc7u ? 13u : (a0) == 0x102d9bd9u ? 14u : (a0) == 0x102d9bdfu ? 15u : (a0) == 0x102d9befu ? 16u : (a0) == 0x102d9bf5u ? 17u : (a0) == 0x102d9c08u ? 18u : (a0) == 0x102d9c0eu ? 19u : (a0) == 0x102d9c20u ? 20u : (a0) == 0x102d9c26u ? 21u : (a0) == 0x102d9c3au ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10003890_v392 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_102d9ad8_6 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
