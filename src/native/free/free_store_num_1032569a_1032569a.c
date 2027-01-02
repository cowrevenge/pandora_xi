/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032569a */
#define XI_TYPED
#include "free_store_num_1032569a_1032569a.h"
#include "free_store_number_10325709_10325709.h"

void free_store_num_1032569a(uint32_t *arg4, uint32_t arg2, struct o_10005a40_v6732 *arg3, uint32_t in_eax, uintptr_t in_edi, uint32_t in_edx, uint32_t arg_0x4, uintptr_t *out_ecx)
{
    uintptr_t ecx;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (g_109f82d8 == 0u)
    {
        if (arg2 >= (*arg4))
        {
            *arg4 = 0u;
        }
        else
        {
            if (arg2 == 0u)
            {
                loc_8 = 0u;
            }
            else
            {
                ecx = arg2 - 1u;
                loc_8 = 0u;
            L_103256d6:;
                t2 = xi_divs(arg_0x4, 0xau);
                t3 = xi_mods(arg_0x4, 0xau);
                *(uint8_t *)(ecx + arg3->f_0) = (uint8_t)((uint8_t)(((uint8_t)t3) + 0x30u));
                t4 = xi_divs(arg_0x4, 0xau);
                t5 = xi_mods(arg_0x4, 0xau);
                arg_0x4 = t4;
                if (((uint32_t)ecx - 1u) != 0xffffffffu)
                {
                    ecx = (uint32_t)ecx - 1u;
                    loc_8 = loc_8 + 1u;
                    goto L_103256d6;
                }
                loc_8 = loc_8 + 1u;
            }
            arg3->f_0 = (uint32_t)(loc_8 + (uint32_t)arg3->f_0);
            *arg4 = (uint32_t)((*arg4) - loc_8);
        }
    }
    else
    {
        t1 = arg_0x4;
        (free_store_number_10325709((uint32_t *)t1, (uint8_t **)arg3, arg4, in_edi, 0u, in_edi, 0u), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_store_num_1032569a(a0, a1, a2, a3, a4, a5, a6, a7, a8) free_store_num_1032569a((uint32_t *)(uintptr_t)(a0), (a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8))
