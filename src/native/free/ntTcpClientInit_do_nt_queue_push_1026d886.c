/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d886 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ntTcpClientInit_do_nt_queue_push_1026d886.h"
#include "ntTcpServerInit_do_perror_fragment_1026ccc5.h"
#include "nt_queue_push_1026d1d4.h"
#include "nt_resolve_host_1026ce14.h"
#include "perror_fragment_10316dab.h"

void ntTcpClientInit_do_nt_queue_push(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1026be74_v2653 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    uint32_t l_1c;
    uint32_t l_18;
    struct o_1026be74_v2653 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1026d886_v100 *t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_1026d8ac;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_4 = l_4.f_0;
            goto E_1026d8b5;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_4 = l_4.f_0;
            goto E_1026d8c1;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026d8f6;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_1026d8ff;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_1026d907;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_1026d938;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026d941;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_1026d94a;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_1026d952;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_1026d983;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_1026d98c;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_1026d9b0;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_4 = l_4.f_0;
            goto E_1026d9be;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_1c = 0xccccccccu;
    l_18 = 0xccccccccu;
    l_14.f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0xccccccccu;
    l_18 = 0u;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_1c = 0xccccccccu;
    loc_18 = 0u;
L_1026d8b5:;
E_1026d8b5:;
    if (((int32_t)loc_18) >= ((int32_t)arg4))
    {
        ecx = loc_18;
        goto L_1026d9be;
    }
    ecx = loc_18;
E_1026d8c1:;
    l_20.f_0 = 0u;
    t1 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)loc_18) * 65624));
    l_24.f_0 = t1;
    {
        l_1c = loc_1c;
        (XI_AT(-40) ntTcpServerInit_do_perror_fragment((struct o_1026ccc5_0 *)t1, 0u, (uint32_t)(*out_ebp)));
    }
    t2 = arg_0xc;
    l_14.f_0 = t2;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = arg5;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0u;
    l_1c = 0u;
    loc_1c = 0u;
L_1026d8ff:;
E_1026d8ff:;
    if (((int32_t)loc_1c) >= ((int32_t)arg6))
    {
        goto L_1026d938;
    }
E_1026d907:;
    l_20.f_0 = (uintptr_t)(&l_14);
    t3 = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x803c, 0x8160) + ((int32_t)l_18) * 65624));
    l_24.f_0 = t3;
    {
        l_1c = loc_1c;
        ((XI_AT(-40) nt_queue_push((void *)arg1, t3, (struct o_1026d1d4_2 *)(&l_14), (*out_ebp), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t4 = arg5 + (uint32_t)arg_0xc;
    arg_0xc = t4;
    t5 = (uint32_t)arg_0xc;
    l_14.f_0 = t5;
E_1026d8f6:;
    t6 = l_1c + 1u;
    l_1c = t6;
    loc_1c = t6;
    goto L_1026d8ff;
L_1026d8ac:;
E_1026d8ac:;
    t15 = l_18 + 1u;
    l_18 = t15;
    loc_4 = l_4.f_0;
    loc_18 = t15;
    goto L_1026d8b5;
L_1026d938:;
E_1026d938:;
    l_1c = 0u;
    loc_1c = 0u;
L_1026d94a:;
E_1026d94a:;
    if (((int32_t)loc_1c) >= ((int32_t)arg7))
    {
        goto L_1026d983;
    }
E_1026d952:;
    l_20.f_0 = (uintptr_t)(&l_14);
    t7 = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x4034, 0x4158) + ((int32_t)l_18) * 65624));
    l_24.f_0 = t7;
    {
        l_1c = loc_1c;
        ((XI_AT(-40) nt_queue_push((void *)t7, t7, (struct o_1026d1d4_2 *)(&l_14), (*out_ebp), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t8 = arg5 + (uint32_t)arg_0xc;
    arg_0xc = t8;
    t9 = (uint32_t)arg_0xc;
    l_14.f_0 = t9;
E_1026d941:;
    t10 = l_1c + 1u;
    l_1c = t10;
    loc_1c = t10;
    goto L_1026d94a;
L_1026d983:;
E_1026d983:;
    if (((struct o_1026d886_v100 *)arg_0x8)->f_4 != 0)
    {
    E_1026d98c:;
        t11 = ((struct o_1026d886_v100 *)arg_0x8)->f_4;
        l_20.f_0 = t11;
        t12 = ((struct o_1026d886_v100 *)arg_0x8)->f_0;
        l_24.f_0 = t12;
        t13 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)l_18) * 65624));
        l_28.f_0 = t13;
        {
            l_1c = loc_1c;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-44) nt_resolve_host(0u, (void *)t13, t13, t12, t11, (uint32_t)(*out_ebp), t12, reg_esi, reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        loc_1c = l_1c;
    }
E_1026d9b0:;
    t14 = (((struct o_1026d886_v100 *)arg_0x8) + (1));
    arg_0x8 = (uintptr_t)t14;
    edx = (uintptr_t)t14;
    goto L_1026d8ac;
L_1026d9be:;
E_1026d9be:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(0u);
    *out_ebp = l_4.f_0;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClientInit_do_nt_queue_push(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a8) ntTcpClientInit_do_nt_queue_push(((a0) == 0x1026d8acu ? 1u : (a0) == 0x1026d8b5u ? 2u : (a0) == 0x1026d8c1u ? 3u : (a0) == 0x1026d8f6u ? 4u : (a0) == 0x1026d8ffu ? 5u : (a0) == 0x1026d907u ? 6u : (a0) == 0x1026d938u ? 7u : (a0) == 0x1026d941u ? 8u : (a0) == 0x1026d94au ? 9u : (a0) == 0x1026d952u ? 10u : (a0) == 0x1026d983u ? 11u : (a0) == 0x1026d98cu ? 12u : (a0) == 0x1026d9b0u ? 13u : (a0) == 0x1026d9beu ? 14u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
