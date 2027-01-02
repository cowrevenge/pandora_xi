/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2d00 */
#define XI_TYPED
#include "gcCacheSubmitQueryByString2_100e2d00.h"
#include "FFWCaBuildQueryExInfo2_10106fd0.h"
#include "NetCellFont_ClearMatching_100e1c00.h"
#include "gcCacheGetLocalWorkArea_wrapper_b_100e19a0.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t gcCacheSubmitQueryByString2(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_11 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-17)))
#define l_10 (*(struct o_100108b0_v517 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct x_YmMcb l_11;
    struct o_100108b0_v517 l_10;
    struct o_10014390_v669 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e2d12;
        case 2:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100e2d20;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100e2d2f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100e2d4b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100e2d54;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_20.f_0;
            *out_ebx = l_20.f_0;
            goto E_100e2d57;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100e2d71;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100e2d7b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100e2d95;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100e2d9f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100e2db9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100e2dc3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100e2dcb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100e2dd0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100e2e1f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100e2e2f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_100e2e37;
        default:
            break;
    }
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        ebx = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100e2e37;
    }
    eax = g_104df770;
E_100e2d12:;
    if (((struct o_100e2d00_v104 *)eax)->f_1369c == 0u)
    {
        ebx = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100e2e37;
    }
    edi = ((struct o_100e2d00_v104 *)eax)->f_1369c;
E_100e2d20:;
    *out_edi = edi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (gcCacheGetLocalWorkArea_wrapper_b(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    if (t1 == 0)
    {
        eax = t1;
        ebx = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100e2e37;
    }
    esi = t1;
E_100e2d2f:;
    l_20.f_0 = in_ebx;
    *(&l_c.a_4[0]) = 0u;
    l_c.f_0 = 0u;
    *(&l_c.a_4[1]) = 0u;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
    E_100e2d54:;
        ebx = 0xffffffffu;
    }
    else
    {
        eax = g_104dfd98;
    E_100e2d4b:;
        ebx = ((uint32_t)in_ebx & 0xffff0000u) | ((struct o_100e2d00_v124 *)eax)->f_3c350;
    }
E_100e2d57:;
    l_24.f_0 = 1u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_11);
    l_30.f_0 = (uintptr_t)(&l_10);
    *out_eax = eax;
    t2 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&l_11), 1u, (uintptr_t *)(&l_10), (uint8_t *)(&l_11), 0u, (*out_eax), out_edx);
    t3 = (*out_ecx);
    if (((uint8_t)t2) == 0u)
    {
        ecx = t3;
    }
    else
    {
    E_100e2d71:;
        t4 = l_10.f_0->f_0;
        l_c.f_0 = t4;
        ecx = t4;
    }
E_100e2d7b:;
    l_24.f_0 = 2u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_11);
    l_30.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_11);
    t5 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 2u, (uintptr_t *)(&l_10), (uint8_t *)(&l_11), 0u, (*out_eax), out_edx);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        edx = t6;
    }
    else
    {
    E_100e2d95:;
        t7 = l_10.f_0->f_0;
        *(&l_c.a_4[0]) = t7;
        edx = t7;
    }
E_100e2d9f:;
    l_24.f_0 = 3u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_11);
    l_30.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_11);
    *out_edx = edx;
    t8 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&l_10), 3u, (uintptr_t *)(&l_10), (uint8_t *)(&l_11), 0u, (*out_eax), out_edx);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        edx = t9;
    }
    else
    {
    E_100e2db9:;
        t10 = l_10.f_0->f_0;
        *(&l_c.a_4[1]) = t10;
        edx = (uintptr_t)l_10.f_0;
    }
E_100e2dc3:;
    if (arg1 != 0)
    {
        eax = arg1;
    }
    else
    {
    E_100e2dcb:;
        eax = (uintptr_t)(&g_103d3c84);
    }
E_100e2dd0:;
    l_24.f_0 = (uintptr_t)c_100e3130;
    l_28.f_0 = (uintptr_t)c_100e3070;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = (uintptr_t)(&l_c);
    l_38.f_0 = ebx;
    l_3c.f_0 = (uintptr_t)((struct o_10007ef0_v99 *)eax);
    l_40.f_0 = (uintptr_t)((struct o_100e2d00_v151 *)esi);
    ((XI_AT(-68) FFWCaBuildQueryExInfo2((struct o_10054f80_0 *)(&l_c), 0u, 0u, (uintptr_t)c_100e3070, (uintptr_t)c_100e3130, (struct o_10106f40_7 *)((struct o_100e2d00_v151 *)esi), (struct o_100e3070_v95 **)((struct o_10007ef0_v99 *)eax), ebx, (*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    l_44.f_0 = arg6;
    l_48.f_0 = arg5;
    l_4c.f_0 = arg4;
    l_50.f_0 = arg3;
    l_54.f_0 = arg2;
    l_58.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    l_64.f_0 = 0u;
    l_68.f_0 = 0u;
    l_6c.f_0 = (uintptr_t)((struct o_100e2d00_v151 *)esi);
    l_70.f_0 = edi;
    *out_eax = arg2;
    *out_ecx = arg4;
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-116) gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, 0, 0, 0, 0, arg2, arg3, (void *)arg4, arg5, arg6, (struct o_100e1c30_10 *)edi, (uintptr_t)((struct o_100e2d00_v151 *)esi), 0, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (struct o_100e1c30_18 *)reg_ebp, (struct x_XiDateTime *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = l_20.f_0;
    l_20.f_0 = (uintptr_t)((struct o_100e2d00_v151 *)esi);
    l_24.f_0 = edi;
    if (t11 == 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = t14;
        loc_24 = edi;
        loc_20 = (uintptr_t)((struct o_100e2d00_v151 *)esi);
        goto L_100e2e2f;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    ebx = t14;
    loc_24 = edi;
    loc_20 = (uintptr_t)((struct o_100e2d00_v151 *)esi);
E_100e2e1f:;
    *out_eax = eax;
    t15 = NetCellFont_ClearMatching(loc_24, loc_20);
    *out_ebx = ebx;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return ((uint32_t)t15 & 0xffffff00u) | 1u;
L_100e2e2f:;
E_100e2e2f:;
    *out_eax = eax;
    t16 = NetCellFont_ClearMatching(loc_24, loc_20);
    eax = t16;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_100e2e37:;
E_100e2e37:;
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_11
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByString2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) gcCacheSubmitQueryByString2(((a0) == 0x100e2d12u ? 1u : (a0) == 0x100e2d20u ? 2u : (a0) == 0x100e2d2fu ? 3u : (a0) == 0x100e2d4bu ? 4u : (a0) == 0x100e2d54u ? 5u : (a0) == 0x100e2d57u ? 6u : (a0) == 0x100e2d71u ? 7u : (a0) == 0x100e2d7bu ? 8u : (a0) == 0x100e2d95u ? 9u : (a0) == 0x100e2d9fu ? 10u : (a0) == 0x100e2db9u ? 11u : (a0) == 0x100e2dc3u ? 12u : (a0) == 0x100e2dcbu ? 13u : (a0) == 0x100e2dd0u ? 14u : (a0) == 0x100e2e1fu ? 15u : (a0) == 0x100e2e2fu ? 16u : (a0) == 0x100e2e37u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
