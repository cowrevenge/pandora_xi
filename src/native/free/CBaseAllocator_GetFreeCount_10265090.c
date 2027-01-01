/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265090 */
#define XI_TYPED
#include "CBaseAllocator_GetFreeCount_10265090.h"

uint32_t CBaseAllocator_GetFreeCount(uint32_t pnx_entry, uintptr_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1026509d;
        case 2:
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102650a2;
        case 3:
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102650a4;
        default:
            break;
    }
    if (arg1 == 0xcu)
    {
    E_102650a2:;
        edi = 0u;
    }
    else
    {
    E_1026509d:;
        edi = (uint32_t)(arg1 + 4u);
    }
E_102650a4:;
    XI_CALL_AT(-8, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t1 = (((struct o_10265090_1 *)arg1)->f_20 + ((struct o_10265090_1 *)arg1)->f_2c) - ((struct o_10265090_1 *)arg1)->f_30;
    t2 = ((struct o_10265090_1 *)arg1)->f_30;
    arg2->f_0 = t1;
    *out_edx = (uintptr_t)arg2;
    XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_GetFreeCount(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CBaseAllocator_GetFreeCount(((a0) == 0x1026509du ? 1u : (a0) == 0x102650a2u ? 2u : (a0) == 0x102650a4u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
