/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260ce0 */
#define XI_TYPED
#include "CreatePosPassThru_10260ce0.h"

uintptr_t CreatePosPassThru(uint32_t pnx_entry, struct o_10260ce0_1 *arg4, struct o_100a2dd0_v187 **arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (16)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_10001520_v178 arg_at_10;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
    arg_at_10.f_0_4 = (uint32_t)(uintptr_t)arg4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_10245db0_2 *t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10245db0_2 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100a2dd0_v187 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10260d0c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10260d25;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10260d36;
        case 4:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10260d5e;
        case 5:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10260d6b;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10260d6f;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    l_c.f_0 = (uintptr_t)(&arg_at_10);
    l_10.f_0 = (uintptr_t)(&g_1034a128);
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)arg1;
    l_1c.f_0 = (uintptr_t)(&g_1033fb08);
    arg4->f_0 = 0;
    *out_eax = (uintptr_t)(&arg_at_10);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)g_103294a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&g_1033fb08), (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)(&g_1034a128), (uintptr_t)(&arg_at_10));
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_10260d6f;
    }
E_10260d0c:;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    l_10.f_0 = (uintptr_t)(&g_1033e6e8);
    l_14.f_0 = (uintptr_t)arg4;
    *out_eax = (uintptr_t)arg4;
    t3 = XI_CALL_AT(-8, (uintptr_t)arg4->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_4), (uintptr_t)0u, 3u, (uintptr_t)arg4, (uintptr_t)(&g_1033e6e8), (uintptr_t)(&arg_at_4));
    t4 = (uint32_t)(*out_ecx);
    if (((int32_t)t3) >= 0)
    {
        goto L_10260d36;
    }
    ecx = t4;
    esi = t3;
E_10260d25:;
    l_c.f_0 = (uintptr_t)arg4;
    *out_edx = (uintptr_t)arg4->f_0;
    t5 = arg4->f_0;
    XI_CALL_AT(-8, (uintptr_t)t5->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg4);
    t6 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t6;
    return esi;
L_10260d36:;
E_10260d36:;
    l_c.f_0 = arg3;
    l_10.f_0 = arg2;
    l_14.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = arg2;
    t7 = XI_CALL_AT(-8, (uintptr_t)(*arg1)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    t8 = (uint32_t)(*out_edx);
    l_c.f_0 = (uintptr_t)arg1;
    *out_edx = t8;
    t9 = *arg1;
    XI_CALL_AT(-8, (uintptr_t)t9->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (((int32_t)t7) >= 0)
    {
        edx = t11;
        goto L_10260d6b;
    }
    ecx = t10;
    esi = t7;
E_10260d5e:;
    l_c.f_0 = (uintptr_t)arg4;
    *out_edx = (uintptr_t)arg4->f_0;
    t12 = arg4->f_0;
    XI_CALL_AT(-8, (uintptr_t)t12->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg4);
    t13 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t13;
    return esi;
L_10260d6b:;
E_10260d6b:;
    arg4->f_0 = (struct o_10245db0_2 *)arg4;
    eax = 0u;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
L_10260d6f:;
E_10260d6f:;
    *out_esi = loc_4;
    *out_edi = loc_8;
    *out_edx = edx;
    return eax;
}

#undef arg_at_10
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CreatePosPassThru(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) CreatePosPassThru(((a0) == 0x10260d0cu ? 1u : (a0) == 0x10260d25u ? 2u : (a0) == 0x10260d36u ? 3u : (a0) == 0x10260d5eu ? 4u : (a0) == 0x10260d6bu ? 5u : (a0) == 0x10260d6fu ? 6u : 0u), (struct o_10260ce0_1 *)(uintptr_t)(a1), (struct o_100a2dd0_v187 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
