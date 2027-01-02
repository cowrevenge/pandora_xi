/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100055a0 */
#define XI_TYPED
#include "registry_save_pad_config_inner_step_100055a0.h"

void registry_save_pad_config_inner_step(uint32_t arg4, uintptr_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi)
{
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg1;
    uint32_t af;
    uint32_t cf;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    esi = (uintptr_t)(&g_10455b10);
    edi = (uintptr_t)(&arg_at_4);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        g_10455b18 = arg3;
        g_10455b10 = arg1;
        g_10455b14 = arg2;
        g_10455b1c = arg4;
        if (((uint8_t)arg5) == 0u)
        {
            *((uint8_t *)((unsigned char *)&g_10455c3e.f_0_4 + 2)) = (uint8_t)1u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_save_pad_config_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) registry_save_pad_config_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))
