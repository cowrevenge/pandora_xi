/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a73f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "macro_copy_name_checked_101a73f0.h"

uint32_t macro_copy_name_checked(uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (arg1 == 0)
    {
        edx = arg1;
    }
    else
    {
        if (arg2 == 0)
        {
            edx = arg1;
        }
        else
        {
            edi = arg2;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while ((uint32_t)ecx)
            {
                {
                    uint8_t a = (uint8_t)eax;
                    uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (zf)
                {
                    break;
                }
            }
            if (((~((uint32_t)ecx)) - 1u) > 0xfu)
            {
                edx = arg1;
            }
            else
            {
                ((struct o_101a73f0_0 *)arg1)->f_0 = eax;
                ((struct o_101a73f0_0 *)arg1)->f_4 = eax;
                ((struct o_101a73f0_0 *)arg1)->f_8 = eax;
                ((struct o_101a73f0_0 *)arg1)->f_c = eax;
                eax = arg2;
                ecx = arg1;
            L_101a7425:;
                t1 = *(uint8_t *)((unsigned char *)((struct o_101a1940_v11 *)eax));
                *(uint8_t *)(arg1 + (uintptr_t)((struct o_101a1940_v11 *)eax) - arg2) = (uint8_t)((uint8_t)t1);
                if (((uint8_t)t1) != 0u)
                {
                    eax = (uintptr_t)(((unsigned char *)((struct o_101a1940_v11 *)eax) + XI_BY(0x1, 0x5)));
                    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
                    goto L_101a7425;
                }
                edx = (uint32_t)arg1 - (uint32_t)arg2;
            }
        }
    }
    *out_edx = edx;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_copy_name_checked(a0, a1, a2, a3) macro_copy_name_checked((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
