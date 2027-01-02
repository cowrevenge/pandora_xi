/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102819f0 */
#define XI_TYPED
#include "sqgxTextureClutAdd_102819f0.h"

uintptr_t sqgxTextureClutAdd(uint32_t pnx_entry, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_418 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_n22675 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_418;
    struct o_10005a40_v6732 l_414;
    struct o_10005a40_v6732 l_410;
    struct o_10005a40_v6732 l_40c;
    struct o_10005a40_v6732 l_408;
    struct o_10005a40_v6732 l_404;
    struct o_n22675 l_400;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40c.f_0;
            in_esi = l_408.f_0;
            *out_edi = l_40c.f_0;
            *out_esi = l_408.f_0;
            goto E_10281a00;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40c.f_0;
            in_esi = l_408.f_0;
            *out_edi = l_40c.f_0;
            *out_esi = l_408.f_0;
            goto E_10281a08;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40c.f_0;
            in_esi = l_408.f_0;
            *out_edi = l_40c.f_0;
            *out_esi = l_408.f_0;
            goto E_10281a11;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40c.f_0;
            in_esi = l_408.f_0;
            in_ebx = l_404.f_0;
            *out_ebx = l_404.f_0;
            *out_edi = l_40c.f_0;
            *out_esi = l_408.f_0;
            goto E_10281a2b;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40c.f_0;
            in_esi = l_408.f_0;
            in_ebx = l_404.f_0;
            *out_ebx = l_404.f_0;
            *out_edi = l_40c.f_0;
            *out_esi = l_408.f_0;
            goto E_10281a44;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40c.f_0;
            in_esi = l_408.f_0;
            in_ebx = l_404.f_0;
            *out_ebx = l_404.f_0;
            *out_edi = l_40c.f_0;
            *out_esi = l_408.f_0;
            goto E_10281a4a;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40c.f_0;
            in_esi = l_408.f_0;
            in_ebx = l_404.f_0;
            *out_ebx = l_404.f_0;
            *out_edi = l_40c.f_0;
            *out_esi = l_408.f_0;
            goto E_10281a51;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40c.f_0;
            in_esi = l_408.f_0;
            in_ebx = l_404.f_0;
            *out_ebx = l_404.f_0;
            *out_edi = l_40c.f_0;
            *out_esi = l_408.f_0;
            goto E_10281a5b;
        default:
            break;
    }
    l_404.f_0 = in_ebx;
    l_408.f_0 = in_esi;
    l_40c.f_0 = in_edi;
    edi = 1u;
L_10281a00:;
E_10281a00:;
    if (g_109a2620[(int32_t)((uint32_t)edi)] == 0u)
    {
        goto L_10281a11;
    }
E_10281a08:;
    if (((int32_t)((uint32_t)edi + 1u)) < 256)
    {
        edi = (uint32_t)edi + 1u;
        goto L_10281a00;
    }
    edi = (uint32_t)edi + 1u;
L_10281a11:;
E_10281a11:;
    g_109a2620[(int32_t)((uint32_t)edi)] = (uint8_t)1u;
    eax = 0u;
    ecx = (uint32_t)arg3 + 2u;
    ebx = in_ebx;
L_10281a2b:;
E_10281a2b:;
    t1 = ((uint8_t *)ecx)[-2];
    l_400.a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)t1);
    t2 = ((uint8_t *)ecx)[-1];
    ((struct o_10023290_v25 *)&l_400.a_0[0].p_1)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)t2);
    t3 = *((uint8_t *)ecx);
    ((struct o_10023290_v25 *)&l_400.a_0[0].p_2)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)t3);
    if (arg2 != 3u)
    {
        ebx = ((((uint32_t)ebx | t1) | t2) & 0xffffff00u) | t3;
    E_10281a4a:;
        t4 = ((struct o_1005e290_0 *)ecx)->f_1;
        ((struct o_10023290_v25 *)&l_400.a_0[0].p_3)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)t4);
        ebx = ((uint32_t)ebx & 0xffffff00u) | t4;
    }
    else
    {
        ebx = ((((uint32_t)ebx | t1) | t2) & 0xffffff00u) | t3;
    E_10281a44:;
        ((struct o_10023290_v25 *)&l_400.a_0[0].p_3)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)0u;
    }
E_10281a51:;
    if (((int32_t)((uint32_t)eax + 1u)) < 256)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)arg2 + (uint32_t)ecx;
        goto L_10281a2b;
    }
E_10281a5b:;
    l_410.f_0 = (uintptr_t)(&l_400);
    l_414.f_0 = edi;
    l_418.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-1036, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_108, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_400), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)edi, (uintptr_t)(&l_400));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
}

#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureClutAdd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) sqgxTextureClutAdd(((a0) == 0x10281a00u ? 1u : (a0) == 0x10281a08u ? 2u : (a0) == 0x10281a11u ? 3u : (a0) == 0x10281a2bu ? 4u : (a0) == 0x10281a44u ? 5u : (a0) == 0x10281a4au ? 6u : (a0) == 0x10281a51u ? 7u : (a0) == 0x10281a5bu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
