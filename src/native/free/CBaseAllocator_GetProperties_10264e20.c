/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264e20 */
#define XI_TYPED
#include "CBaseAllocator_GetProperties_10264e20.h"

uint32_t CBaseAllocator_GetProperties(uint32_t pnx_entry, uintptr_t arg1, struct o_1000f790_1 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t ebx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10264e29;
        case 2:
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10264e32;
        case 3:
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10264e3f;
        case 4:
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10264e44;
        case 5:
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10264e46;
        default:
            break;
    }
    if (arg2 != 0)
    {
        goto L_10264e32;
    }
E_10264e29:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004003u;
L_10264e32:;
E_10264e32:;
    if (arg1 == 0xcu)
    {
    E_10264e44:;
        ebx = 0u;
    }
    else
    {
    E_10264e3f:;
        ebx = (uint32_t)(arg1 + 4u);
    }
E_10264e46:;
    XI_CALL_AT(-12, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t1 = ((struct o_10264e20_1 *)arg1)->f_34;
    arg2->f_4 = t1;
    t2 = ((struct o_10264e20_1 *)arg1)->f_2c;
    arg2->f_0 = t2;
    t3 = ((struct o_10264e20_1 *)arg1)->f_38;
    arg2->f_8 = t3;
    t4 = ((struct o_10264e20_1 *)arg1)->f_3c;
    arg2->f_c = t4;
    *out_edx = t2;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t5 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_GetProperties(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) CBaseAllocator_GetProperties(((a0) == 0x10264e29u ? 1u : (a0) == 0x10264e32u ? 2u : (a0) == 0x10264e3fu ? 3u : (a0) == 0x10264e44u ? 4u : (a0) == 0x10264e46u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1000f790_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
