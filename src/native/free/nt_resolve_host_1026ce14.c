/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ce14 */
#define XI_TYPED
#include "nt_resolve_host_1026ce14.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10316dd0_10316dd0.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void nt_resolve_host(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1003e6b0_v53 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n22647 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1026ce14_v138 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_1003e6b0_v53 *l_1c;
    struct o_n22647 *l_18;
    struct o_1026ce14_v138 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_10001520_v178 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1003e6b0_v53 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_1003e6b0_v53 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_101152f0_v235 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_20.f_0;
            goto E_1026ce3e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026ce45;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_1026ce4e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026ce5b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026ce62;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_1026ce6a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026ce7d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026ce84;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026ce97;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026ceb7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026cecf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026ced6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026cef4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026cefb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026cefe;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1026cf09;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_1c = (struct o_1003e6b0_v53 *)(uintptr_t)0xccccccccu;
    l_18 = (struct o_n22647 *)(uintptr_t)0xccccccccu;
    l_14.f_0 = (struct o_10001520_v178 *)(uintptr_t)0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0xccccccccu;
    l_24.f_0 = arg2;
    *out_eax = arg2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-32, (uintptr_t)g_10329470, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026ce3e:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = ((struct o_101152f0_v235 *)perror_fragment(0u));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
E_1026ce45:;
    l_18 = (struct o_n22647 *)((struct o_101152f0_v235 *)eax);
    if (((struct o_101152f0_v235 *)eax) != 0)
    {
        loc_18 = (uintptr_t)((struct o_101152f0_v235 *)eax);
    E_1026ce6a:;
        l_24.f_0 = (uintptr_t)(&l_14);
        l_28.f_0 = (uint32_t)((uint32_t)arg1 + 0x4034u);
        *out_eax = eax;
        *out_edx = (uint32_t)arg1 + 0x4034u;
        {
            l_20.f_0 = l_20.f_0;
            t13 = (XI_AT(-44) ntTcpClient_do_perror_fragment((void *)(&l_14), (uint32_t)arg1 + 0x4034u, (uintptr_t)(&l_14), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
        }
        t14 = (*out_ecx);
        t15 = (uint32_t)(*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    E_1026ce7d:;
        if (((int32_t)eax) < 0)
        {
        E_1026cefb:;
            eax = 0xffffffffu;
        }
        else
        {
        E_1026ce84:;
            t16 = l_14.f_0;
            l_1c = (struct o_1003e6b0_v53 *)t16;
            l_24.f_0 = 0x10u;
            l_28.f_0 = 0u;
            l_2c.f_0 = (uintptr_t)t16;
            fn_10316dd0((uintptr_t)t16, 0u, 0x10u, 0u, out_edx);
        E_1026ce97:;
            t17 = (uint32_t)((int16_t)l_18->f_a);
            l_24.f_0 = t17;
            t18 = l_18->f_c->f_0;
            l_28.f_0 = t18;
            t19 = (uintptr_t)(&l_1c->p_4);
            l_2c.f_0 = t19;
            *out_eax = t18;
            *out_ecx = t19;
            {
                l_20.f_0 = l_20.f_0;
                l_1c = l_1c;
                t20 = fn_103169e0(0u, t19, t18, t17, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t21 = (*out_ecx);
            eax = t20;
            ecx = t21;
        E_1026ceb7:;
            t22 = l_1c;
            t22->f_0 = (uint16_t)2u;
            t23 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg3);
            l_24.f_0 = t23;
            *out_eax = t23;
            *out_ecx = ecx;
            *out_edx = (uintptr_t)t22;
            t24 = XI_CALL_AT(-32, (uintptr_t)g_10329480, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t23);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            eax = t24;
            ecx = t25;
            edx = t26;
        E_1026cecf:;
            *out_cf = 0u;
            *out_pf = PARITY(0u);
            *out_af = 0u;
            *out_zf = 1u;
            *out_sf = 0u;
            *out_of = 0u;
            *out_eax = eax;
            t27 = perror_fragment(0u);
            eax = t27;
        E_1026ced6:;
            t28 = l_1c;
            t28->f_2 = (uint16_t)((uint16_t)eax);
            ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 1u;
            l_24.f_0 = (uintptr_t)(&l_14);
            l_28.f_0 = (uint32_t)((uint32_t)arg1 + 0x2cu);
            *out_edx = (uintptr_t)(&l_14);
            {
                l_20.f_0 = l_20.f_0;
                ((XI_AT(-44) nt_queue_push((void *)t28, (uint32_t)arg1 + 0x2cu, (struct o_1026d1d4_2 *)(&l_14), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (uint32_t)pnx_callee_eax);
            }
            t29 = (*out_ecx);
            t30 = (*out_edx);
            ecx = t29;
            edx = t30;
        E_1026cef4:;
            eax = 0u;
        }
    }
    else
    {
    E_1026ce4e:;
        l_24.f_0 = (uintptr_t)(&g_103b0fa8);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = XI_CALL_AT(-32, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0fa8));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_1026ce5b:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = (uint32_t)perror_fragment(0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_1026ce62:;
        eax = 0xffffffffu;
    }
E_1026cefe:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t31 = l_20.f_0;
    perror_fragment(0u);
    esi = t31;
E_1026cf09:;
    *out_esi = esi;
    *out_ebp = l_4.f_0;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_resolve_host(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a9) nt_resolve_host(((a0) == 0x1026ce3eu ? 1u : (a0) == 0x1026ce45u ? 2u : (a0) == 0x1026ce4eu ? 3u : (a0) == 0x1026ce5bu ? 4u : (a0) == 0x1026ce62u ? 5u : (a0) == 0x1026ce6au ? 6u : (a0) == 0x1026ce7du ? 7u : (a0) == 0x1026ce84u ? 8u : (a0) == 0x1026ce97u ? 9u : (a0) == 0x1026ceb7u ? 10u : (a0) == 0x1026cecfu ? 11u : (a0) == 0x1026ced6u ? 12u : (a0) == 0x1026cef4u ? 13u : (a0) == 0x1026cefbu ? 14u : (a0) == 0x1026cefeu ? 15u : (a0) == 0x1026cf09u ? 16u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
