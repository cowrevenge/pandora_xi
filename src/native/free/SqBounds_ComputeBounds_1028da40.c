/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028da40 */
#define XI_TYPED
#include "SqBounds_ComputeBounds_1028da40.h"

uint32_t SqBounds_ComputeBounds(uintptr_t arg1, struct o_1028da40_1 *arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    float l_18;
    float l_14;
    float l_10;
    float l_c;
    float l_8;
    float l_4;
    uint32_t reg_eax = 0u;
    double d3;
    double d4;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    double x0;
    l_1c.f_0 = in_ebx;
    if (((int32_t)arg3) > 0)
    {
        *(uint32_t *)&l_18 = *(uint32_t *)&arg2->f_0;
        *(uint32_t *)&l_c = *(uint32_t *)&arg2->f_0;
        t1 = *(uint32_t *)&arg2->f_4;
        *(uint32_t *)&l_14 = t1;
        *(uint32_t *)&l_8 = t1;
        t2 = *(uint32_t *)&arg2->f_8;
        *(uint32_t *)&l_10 = t2;
        *(uint32_t *)&l_4 = t2;
        if (((int32_t)arg3) <= 1)
        {
            loc_18 = *(uint32_t *)&arg2->f_0;
            loc_c = *(uint32_t *)&arg2->f_0;
            loc_14 = t1;
            loc_8 = t1;
            loc_10 = t2;
            loc_4 = t2;
        }
        else
        {
            loc_18 = *(uint32_t *)&arg2->f_0;
            loc_c = *(uint32_t *)&arg2->f_0;
            loc_14 = t1;
            loc_8 = t1;
            loc_10 = t2;
            loc_4 = t2;
            l_20.f_0 = in_esi;
            l_24.f_0 = in_edi;
            eax = (uintptr_t)arg2;
            edx = 1u;
            esi = (uintptr_t)(&arg2->p_14);
        L_1028da98:;
            d3 = (double)((struct o_102da371_v31 *)((unsigned char *)((struct o_1028da40_v27 *)esi) - 8))->f_0;
            if ((xi_fsw(cow_bits2f(loc_c), d3, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(cow_bits2f(loc_c), d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)((struct o_102da371_v31 *)((unsigned char *)((struct o_1028da40_v27 *)esi) - 8))->f_0;
                if (!(cow_bits2f((uint32_t)loc_18) < x0))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_18), x0, (*pnx_top), 1u, in_fswx));
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_18), x0, (*pnx_top), 1u, in_fswx));
                    l_18 = (float)((float)((double)((float)x0)));
                }
            }
            else
            {
                eax = xi_fsw(cow_bits2f(loc_c), d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)((struct o_102da371_v31 *)((unsigned char *)((struct o_1028da40_v27 *)esi) - 8))->f_0;
                l_c = (float)((float)((double)((float)x0)));
            }
            d4 = (double)((struct o_n22690 *)((unsigned char *)((struct o_1028da40_v27 *)esi) - 4))->f_0;
            if ((xi_fsw(cow_bits2f((uint32_t)loc_8), d4, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(cow_bits2f((uint32_t)loc_8), d4, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)((struct o_n22690 *)((unsigned char *)((struct o_1028da40_v27 *)esi) - 4))->f_0;
                if (!(cow_bits2f((uint32_t)loc_14) < x0))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_14), x0, (*pnx_top), 1u, in_fswx));
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_14), x0, (*pnx_top), 1u, in_fswx));
                    l_14 = (float)((float)((double)((float)x0)));
                }
            }
            else
            {
                eax = xi_fsw(cow_bits2f((uint32_t)loc_8), d4, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)((struct o_n22690 *)((unsigned char *)((struct o_1028da40_v27 *)esi) - 4))->f_0;
                l_8 = (float)((float)((double)((float)x0)));
            }
            if ((xi_fsw(cow_bits2f((uint32_t)loc_4), (double)((struct o_1028da40_v27 *)esi)->f_0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(cow_bits2f((uint32_t)loc_4), (double)((struct o_1028da40_v27 *)esi)->f_0, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)((struct o_1028da40_v27 *)esi)->f_0;
                if (!(cow_bits2f((uint32_t)loc_10) < x0))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_10), x0, (*pnx_top), 1u, in_fswx));
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_10), x0, (*pnx_top), 1u, in_fswx));
                    l_10 = (float)((float)((double)((float)x0)));
                }
            }
            else
            {
                eax = xi_fsw(cow_bits2f((uint32_t)loc_4), (double)((struct o_1028da40_v27 *)esi)->f_0, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)((struct o_1028da40_v27 *)esi)->f_0;
                l_4 = (float)((float)((double)((float)x0)));
            }
            if (((int32_t)((edx + ((uint32_t)(((int32_t)arg3) >> 6u))) + 1u)) < ((int32_t)arg3))
            {
                edx = (edx + ((uint32_t)(((int32_t)arg3) >> 6u))) + 1u;
                esi = (uintptr_t)(((unsigned char *)((struct o_1028da40_v27 *)esi) + 12 + ((int32_t)((uint32_t)(((int32_t)arg3) >> 6u))) * 12));
                loc_18 = *(uint32_t *)&l_18;
                loc_c = *(uint32_t *)&l_c;
                loc_14 = *(uint32_t *)&l_14;
                loc_8 = *(uint32_t *)&l_8;
                loc_10 = *(uint32_t *)&l_10;
                loc_4 = *(uint32_t *)&l_4;
                goto L_1028da98;
            }
            loc_18 = *(uint32_t *)&l_18;
            loc_c = *(uint32_t *)&l_c;
            loc_14 = *(uint32_t *)&l_14;
            loc_8 = *(uint32_t *)&l_8;
            loc_10 = *(uint32_t *)&l_10;
            loc_4 = *(uint32_t *)&l_4;
        }
        ((struct o_1028da40_0 *)arg1)->f_4 = loc_8;
        ((struct o_1028da40_0 *)arg1)->f_0 = (float)((float)cow_bits2f(loc_c));
        ((struct o_1028da40_0 *)arg1)->f_8 = loc_4;
        ((struct o_1028da40_0 *)arg1)->f_c = loc_18;
        ((struct o_1028da40_0 *)arg1)->f_10 = loc_14;
        ((struct o_1028da40_0 *)arg1)->f_14 = loc_10;
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBounds_ComputeBounds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) SqBounds_ComputeBounds((uintptr_t)(uintptr_t)(a0), (struct o_1028da40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10))
