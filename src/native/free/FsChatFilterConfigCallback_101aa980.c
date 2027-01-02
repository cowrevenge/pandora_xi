/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aa980 */
#define XI_TYPED
#include "FsChatFilterConfigCallback_101aa980.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "send_0x0DB_config_language_wrapper_b_100e4610.h"

uint32_t FsChatFilterConfigCallback(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_101aa989;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aa993;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aa99e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aa9a6;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_101aa9af;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101aa9b4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aa9be;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aa9c5;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aa9cd;
        case 10:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_101aa9d6;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101aa9db;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aa9e5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aa9ec;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aa9f4;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aaa08;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aaa0d;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aaa11;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aaa1b;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101aaa1e;
        default:
            break;
    }
E_101aa980:;
    if (arg_0x4 != 0x32u)
    {
        eax = arg_0x4;
        goto L_101aa9af;
    }
E_101aa989:;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_100e47a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101aa993:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101aaa1e;
    }
E_101aa99e:;
    if (arg_0x4 == 0)
    {
        goto L_101aaa1e;
    }
    eax = arg_0x4;
E_101aa9a6:;
    t3 = arg_0x8;
    ((struct o_1000d400_0 *)eax)->f_4 = t3;
    ecx = t3;
L_101aaa08:;
E_101aaa08:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = (send_0x0DB_config_language_wrapper_b(out_eax, out_ecx, out_edx), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_101aaa0d:;
    if (((uint8_t)eax) == 0u)
    {
    E_101aaa11:;
        l_4.f_0 = (uintptr_t)(&g_1037ab38);
        *out_edx = edx;
        (ErrorReport_NoOpVarargsB(), 0u);
        t14 = (*out_edx);
        edx = t14;
    E_101aaa1b:;
    }
L_101aaa1e:;
E_101aaa1e:;
    *out_edx = edx;
    return 1u;
L_101aa9af:;
E_101aa9af:;
    if (eax != 0x33u)
    {
        goto L_101aa9d6;
    }
E_101aa9b4:;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&arg_at_4);
    t4 = XI_CALL_AT(0, (uintptr_t)c_100e47a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101aa9be:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101aaa1e;
    }
E_101aa9c5:;
    if (arg_0x4 == 0)
    {
        goto L_101aaa1e;
    }
    eax = arg_0x4;
E_101aa9cd:;
    t6 = arg_0x8;
    ((struct o_100030c0_v5 *)eax)->f_8 = t6;
    ecx = t6;
    goto L_101aaa08;
L_101aa9d6:;
E_101aa9d6:;
    if (eax != 0x35u)
    {
        edx = in_edx;
        goto L_101aaa1e;
    }
E_101aa9db:;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&arg_at_4);
    t7 = XI_CALL_AT(0, (uintptr_t)c_100e47a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101aa9e5:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101aaa1e;
    }
E_101aa9ec:;
    if (arg_0x4 == 0)
    {
        goto L_101aaa1e;
    }
    ecx = arg_0x4;
E_101aa9f4:;
    t9 = ((struct o_1005e290_0 *)ecx)->f_1;
    t10 = arg_0x8;
    ((struct o_1005e290_0 *)ecx)->f_1 = (uint8_t)((uint8_t)((((t10 << 3u) ^ t9) & 0x18u) ^ t9));
    eax = ((uint32_t)eax & 0xffffff00u) | t9;
    edx = ((uint32_t)edx & 0xffffff00u) | ((((t10 << 3u) ^ t9) & 0x18u) ^ t9);
    goto L_101aaa08;
    return (uint32_t)eax;
}

#undef arg_at_4
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigCallback(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) FsChatFilterConfigCallback(((a0) == 0x101aa989u ? 1u : (a0) == 0x101aa993u ? 2u : (a0) == 0x101aa99eu ? 3u : (a0) == 0x101aa9a6u ? 4u : (a0) == 0x101aa9afu ? 5u : (a0) == 0x101aa9b4u ? 6u : (a0) == 0x101aa9beu ? 7u : (a0) == 0x101aa9c5u ? 8u : (a0) == 0x101aa9cdu ? 9u : (a0) == 0x101aa9d6u ? 10u : (a0) == 0x101aa9dbu ? 11u : (a0) == 0x101aa9e5u ? 12u : (a0) == 0x101aa9ecu ? 13u : (a0) == 0x101aa9f4u ? 14u : (a0) == 0x101aaa08u ? 15u : (a0) == 0x101aaa0du ? 16u : (a0) == 0x101aaa11u ? 17u : (a0) == 0x101aaa1bu ? 18u : (a0) == 0x101aaa1eu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
