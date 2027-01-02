/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c95f0 */
#define XI_TYPED
#include "YkCommon_do_GetWinCoefficient_101c95f0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkCommon_do_GetWinCoefficient(uint32_t pnx_entry, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_n22395 **machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10002760_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d7;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_n22395 **t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c95fd;
        case 2:
            in_eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c9605;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9615;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c961b;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c963b;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c963f;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9645;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9647;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c964f;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9654;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9658;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9662;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9666;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9670;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9681;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9688;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c968d;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c9691;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c96af;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c96b7;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (arg_0x4 != 0)
    {
        esi = arg_0x4;
        goto L_101c9605;
    }
E_101c95fd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101c9605:;
E_101c9605:;
    l_18.f_0 = 0u;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (get_font_by_index(0u, &pnx_callee_eax), ((struct o_n22395 **)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        edi = (uintptr_t)t1;
        goto L_101c961b;
    }
    eax = (uintptr_t)t1;
    edx = t2;
E_101c9615:;
    *out_ebx = in_ebx;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return eax;
L_101c961b:;
E_101c961b:;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = (uint32_t)edx;
    t3 = (uint32_t)CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), (uintptr_t)(&l_4), (uintptr_t)(&l_8), pnx_st, pnx_top, pnx_fcw, out_edx);
    t4 = (*out_edx);
    if ((*((uint8_t *)esi)) == 0u)
    {
        edx = t4;
        ebx = 0u;
        goto L_101c96b7;
    }
    eax = (t3 & 0xffffff00u) | (*((uint8_t *)esi));
    edx = t4;
    ebx = 0u;
    ebp = (uintptr_t)((uint8_t *)esi);
L_101c963b:;
E_101c963b:;
    if (ebp == esi)
    {
    E_101c9645:;
        ecx = 0u;
    }
    else
    {
    E_101c963f:;
        ecx = (uint32_t)((int8_t)((struct o_10004f10_v370 *)esi)[-1].f_0);
    }
E_101c9647:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
    if (((uint8_t)eax) != 0x85u)
    {
    E_101c964f:;
        if (((uint8_t)ecx) != 0x85u)
        {
            goto L_101c9670;
        }
    E_101c9654:;
        if (((uint8_t)eax) != 0xdau)
        {
            goto L_101c9662;
        }
    E_101c9658:;
        eax = (uintptr_t)(*((struct o_n22395 **)edi))->a_0[95];
        edx = (uintptr_t)(*((struct o_n22395 **)edi));
    L_101c968d:;
    E_101c968d:;
        if (eax != 0)
        {
        E_101c9691:;
            t5 = (((uint32_t)((int16_t)((struct o_10018d00_v90 *)eax)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)eax)->f_20))) - 1u;
            l_c.f_0 = t5;
            *out_edx = (uint32_t)((int16_t)((struct o_10018d00_v90 *)eax)->f_20);
            t6 = ((struct o_10018d00_v90 *)eax)->f_20;
            d7 = xi_fr(pnx_fcw, ((double)((int32_t)t5)) * ((double)l_8.f_0));
            xi_fpush(pnx_st, pnx_top, d7);
            t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t9 = (uint32_t)(*out_edx);
            eax = t8;
            edx = t9;
            ebx = ebx + (uint32_t)t8;
        }
    }
L_101c96af:;
E_101c96af:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_101c963b;
    }
L_101c96b7:;
E_101c96b7:;
    *out_ebx = l_18.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return ebx;
L_101c9662:;
E_101c9662:;
    if (((uint8_t)eax) != 0xc8u)
    {
        goto L_101c9670;
    }
E_101c9666:;
    eax = (uintptr_t)(*((struct o_n22395 **)edi))->a_0[96];
    goto L_101c968d;
L_101c9670:;
E_101c9670:;
    if (((int32_t)(((uint8_t)arg_0x4) - 0x20u)) < 0)
    {
        eax = ((uint8_t)arg_0x4) - 0x20u;
        goto L_101c96af;
    }
    eax = ((uint8_t)arg_0x4) - 0x20u;
E_101c9681:;
    if (((int32_t)eax) > 139)
    {
        goto L_101c96af;
    }
E_101c9688:;
    eax = (uintptr_t)(*((struct o_n22395 **)edi))->a_0[(int32_t)((uint32_t)eax)];
    edx = (uintptr_t)(*((struct o_n22395 **)edi));
    goto L_101c968d;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_do_GetWinCoefficient(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a11) YkCommon_do_GetWinCoefficient(((a0) == 0x101c95fdu ? 1u : (a0) == 0x101c9605u ? 2u : (a0) == 0x101c9615u ? 3u : (a0) == 0x101c961bu ? 4u : (a0) == 0x101c963bu ? 5u : (a0) == 0x101c963fu ? 6u : (a0) == 0x101c9645u ? 7u : (a0) == 0x101c9647u ? 8u : (a0) == 0x101c964fu ? 9u : (a0) == 0x101c9654u ? 10u : (a0) == 0x101c9658u ? 11u : (a0) == 0x101c9662u ? 12u : (a0) == 0x101c9666u ? 13u : (a0) == 0x101c9670u ? 14u : (a0) == 0x101c9681u ? 15u : (a0) == 0x101c9688u ? 16u : (a0) == 0x101c968du ? 17u : (a0) == 0x101c9691u ? 18u : (a0) == 0x101c96afu ? 19u : (a0) == 0x101c96b7u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_n22395 **)(uintptr_t)(a9), (struct o_10004f10_18 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
