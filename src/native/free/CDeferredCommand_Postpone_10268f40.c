/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268f40 */
#define XI_TYPED
#include "CDeferredCommand_Postpone_10268f40.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CDeferredCommand_Postpone(uint32_t pnx_entry, struct o_10268f40_1 *arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, double arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t arg_0xc)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n21801 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_n21801 l_20;
#endif
    uint32_t al_m10;
    uint32_t al_m1c;
    uint32_t al_m20;
    uint32_t al_m8;
    uint32_t al_mc;
    double d1;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t sf;
    uint32_t t10;
    struct o_10268f40_v112 *t11;
    struct o_100a2dd0_v187 *t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_100a2dd0_v187 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    void *sp1 = ((void *)&l_20.p_18);
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            al_m10 = ((struct o_100013c0_t3 *)&l_20.p_8)->f_0;
            al_mc = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            al_m8 = ((struct o_100013c0_t3 *)&l_20.p_10)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10268f76;
        case 2:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            al_m10 = ((struct o_100013c0_t3 *)&l_20.p_8)->f_0;
            al_mc = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            al_m8 = ((struct o_100013c0_t3 *)&l_20.p_10)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10268f7c;
        case 3:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            al_m10 = ((struct o_100013c0_t3 *)&l_20.p_8)->f_0;
            al_mc = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            al_m8 = ((struct o_100013c0_t3 *)&l_20.p_10)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10268f83;
        case 4:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            al_m10 = ((struct o_100013c0_t3 *)&l_20.p_8)->f_0;
            al_mc = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            al_m8 = ((struct o_100013c0_t3 *)&l_20.p_10)->f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10268f93;
        case 5:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            edi = machine_edi;
            sf = in_sf;
            goto E_10268fae;
        case 6:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            edi = machine_edi;
            sf = in_sf;
            goto E_10268fb0;
        case 7:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            edi = machine_edi;
            sf = in_sf;
            goto E_10268fbc;
        case 8:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            edi = machine_edi;
            sf = in_sf;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            al_m10 = ((struct o_100013c0_t3 *)&l_20.p_8)->f_0;
            al_mc = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            al_m8 = ((struct o_100013c0_t3 *)&l_20.p_10)->f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
            goto E_10268fc9;
        case 9:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            sf = in_sf;
            goto E_10268fd9;
        case 10:
            eax = (uintptr_t)((struct o_10268f40_14 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            edi = machine_edi;
            sf = in_sf;
            goto E_10268ff0;
        default:
            break;
    }
E_10268f40:;
    ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0 = in_ebp;
    d1 = xi_fr(pnx_fcw, arg_0x8 * g_10340ad0);
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    *out_edx = in_edx;
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = (uint32_t)(*out_edx);
    ((struct o_100013c0_t3 *)&l_20.p_8)->f_0 = t2;
    ((struct o_100013c0_t3 *)&l_20.p_10)->f_0 = t2;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = t3;
    if (arg1->f_4->f_60 == 0)
    {
        edx = (uintptr_t)arg1->f_4->f_60;
        loc_4 = in_ebp;
        al_m1c = in_esi;
        al_m20 = in_edi;
        al_m10 = t2;
        al_mc = t3;
        goto L_10268fc9;
    }
    eax = (uintptr_t)arg1->f_4;
    ecx = t3;
    edx = (uintptr_t)arg1->f_4->f_60;
    edi = t3;
    al_m10 = t2;
    al_m8 = t2;
    al_mc = t3;
E_10268f76:;
    if (arg1->f_24 == 0u)
    {
        goto L_10268f93;
    }
E_10268f7c:;
    if (((struct o_10268f40_v68 *)eax)->f_64 == 0u)
    {
        loc_4 = in_ebp;
        al_m1c = in_esi;
        al_m20 = in_edi;
        goto L_10268fc9;
    }
E_10268f83:;
    t4 = al_m10 + ((struct o_10268f40_v73 *)eax)->f_68;
    ((struct o_100013c0_t3 *)&l_20.p_10)->f_0 = t4;
    edi = (ecx + ((struct o_10268f40_v73 *)eax)->f_6c) + ((al_m10 + ((struct o_10268f40_v73 *)eax)->f_68) < ((struct o_10268f40_v73 *)eax)->f_68);
    al_m8 = t4;
L_10268f93:;
E_10268f93:;
    l_20.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_20.f_4)->f_0 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_20);
    l_30.f_0 = (uintptr_t)((struct o_100057d0_v234 **)edx);
    *out_edx = (uintptr_t)((struct o_100057d0_v234 **)edx);
    XI_CALL_AT(-40, (uintptr_t)(*((struct o_100057d0_v234 **)edx))->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_20), (uintptr_t)((struct o_100057d0_v234 **)edx), (uintptr_t)(&l_20));
    t5 = (*out_edx);
    if (((int32_t)edi) > 0)
    {
        edx = t5;
        loc_4 = in_ebp;
        al_m1c = in_esi;
        al_m20 = in_edi;
        al_m10 = ((struct o_100013c0_t3 *)&l_20.p_8)->f_0;
        al_mc = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
        goto L_10268fc9;
    }
    edx = t5;
    sf = ((int32_t)edi) < 0;
E_10268fae:;
    if (sf)
    {
        goto L_10268fbc;
    }
E_10268fb0:;
    if (((struct o_100013c0_t3 *)&l_20.p_10)->f_0 != 0u)
    {
        edx = ((struct o_100013c0_t3 *)&l_20.p_10)->f_0;
        loc_4 = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
        al_m1c = l_24.f_0;
        al_m20 = l_28.f_0;
        al_m10 = ((struct o_100013c0_t3 *)&l_20.p_8)->f_0;
        al_mc = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
        goto L_10268fc9;
    }
    edx = ((struct o_100013c0_t3 *)&l_20.p_10)->f_0;
L_10268fbc:;
E_10268fbc:;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
    *out_edx = edx;
    return 0x80040233u;
L_10268fc9:;
E_10268fc9:;
    l_2c.f_0 = (uintptr_t)(((struct o_n22643 *)((unsigned char *)arg1 - 12)));
    *out_eax = (uintptr_t)arg1->f_4->f_0;
    *out_edx = edx;
    t6 = arg1->f_4->f_0;
    t7 = XI_CALL_AT(-40, (uintptr_t)t6->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1->f_4, (uintptr_t)(((struct o_n22643 *)((unsigned char *)arg1 - 12))));
    t8 = (*out_edx);
    if (((int32_t)t7) < 0)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
    E_10268fd9:;
        t9 = ((struct o_100013c0_t3 *)&l_20.p_8)->f_0;
        t10 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
        arg1->f_c = t9;
        t11 = arg1->f_4;
        arg1->f_10 = t10;
        l_2c.f_0 = (uintptr_t)(((struct o_n22643 *)((unsigned char *)arg1 - 12)));
        *out_eax = (uintptr_t)t11->f_0;
        *out_edx = t10;
        t12 = t11->f_0;
        t13 = XI_CALL_AT(-40, (uintptr_t)t12->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)(((struct o_n22643 *)((unsigned char *)arg1 - 12))));
        t14 = (uint32_t)(*out_edx);
        eax = t13;
        edx = t14;
    }
E_10268ff0:;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_Postpone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a9) CDeferredCommand_Postpone(((a0) == 0x10268f76u ? 1u : (a0) == 0x10268f7cu ? 2u : (a0) == 0x10268f83u ? 3u : (a0) == 0x10268f93u ? 4u : (a0) == 0x10268faeu ? 5u : (a0) == 0x10268fb0u ? 6u : (a0) == 0x10268fbcu ? 7u : (a0) == 0x10268fc9u ? 8u : (a0) == 0x10268fd9u ? 9u : (a0) == 0x10268ff0u ? 10u : 0u), (struct o_10268f40_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (a20))))
