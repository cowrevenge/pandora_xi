/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261b50 */
#define XI_TYPED
#include "CBaseFilter_Unregister_10261b50.h"
#include "AMovieSetupRegisterFilter_10265710.h"

uint32_t CBaseFilter_Unregister(uint32_t pnx_entry, struct o_10005720_v4 **arg1, uintptr_t in_edi, uint32_t in_esi, uintptr_t machine_edi, struct o_10261ae0_3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10005720_v4 *t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_10005720_v4 *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10261ae0_3 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10261b64;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10261b6d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261b95;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261bae;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)arg1[-4];
    t1 = arg1[-4];
    t2 = (struct o_10261ae0_3 *)XI_CALL_AT(-4, (uintptr_t)t1->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(arg1 + (-4)), (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        eax = (uintptr_t)t2;
        ecx = t3;
        edx = t4;
        esi = (uintptr_t)t2;
        goto L_10261b6d;
    }
    edx = t4;
E_10261b64:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_10261b6d:;
E_10261b6d:;
    l_8.f_0 = in_edi;
    l_c.f_0 = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)g_103294b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    l_10.f_0 = (uintptr_t)(&g_1033e858);
    l_14.f_0 = 1u;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&g_1033fe18);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = XI_CALL_AT(-8, (uintptr_t)g_103294a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&g_1033fe18), (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)(&g_1033e858), (uintptr_t)(&arg_at_4));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    if (((int32_t)t7) < 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        edi = t7;
    }
    else
    {
        eax = t7;
        edx = t9;
    E_10261b95:;
        l_c.f_0 = 0u;
        l_10.f_0 = (uintptr_t)arg1;
        l_14.f_0 = (uintptr_t)((struct o_10261ae0_3 *)esi);
        *out_eax = eax;
        t10 = (XI_AT(-24) AMovieSetupRegisterFilter((void *)arg1, (struct o_10210880_t3 **)arg1, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)((struct o_10261ae0_3 *)esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
        t11 = (uint32_t)(*out_ecx);
        l_c.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)arg1;
        *out_edx = (uintptr_t)(*arg1);
        t12 = *arg1;
        t13 = XI_CALL_AT(-8, (uintptr_t)t12->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t14 = (uint32_t)(*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
        edi = t10;
    }
E_10261bae:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = XI_CALL_AT(-8, (uintptr_t)g_103294c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    XI_CALL_AT(-8, (uintptr_t)g_103294b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t19 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t19;
    return (-(((uint32_t)edi + 0x7ff8fffeu) != 0u)) & (uint32_t)edi;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_Unregister(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CBaseFilter_Unregister(((a0) == 0x10261b64u ? 1u : (a0) == 0x10261b6du ? 2u : (a0) == 0x10261b95u ? 3u : (a0) == 0x10261baeu ? 4u : 0u), (struct o_10005720_v4 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10261ae0_3 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
