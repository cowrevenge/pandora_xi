/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ff63 */
#define XI_TYPED
#include "free_set_statfp_1031ff63_1031ff63.h"

void free_set_statfp_1031ff63(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ecx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp)
{
    struct o_n23005 l_c;
    struct o_10005a40_v6732 l_4;
    double d1;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ff70;
        case 2:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ff7a;
        case 3:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ff7f;
        case 4:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ff8f;
        case 5:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ff94;
        case 6:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ff9e;
        case 7:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ffa3;
        case 8:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ffac;
        case 9:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ffb1;
        case 10:
            ecx = in_ecx;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1031ffb7;
        default:
            break;
    }
E_1031ff63:;
    l_4.f_0 = in_ebp;
    *(&l_c.f_4) = self;
    l_c.f_0 = self;
    if (!(arg_0x4 & 1u))
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg_0x4));
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg_0x4));
    E_1031ff70:;
        d1 = g_103d2d38;
        arg_0x4 = (uint32_t)((uint32_t)xi_fist32(pnx_fcw, d1));
    }
E_1031ff7a:;
    if (((uint32_t)ecx & 8u) != 0u)
    {
    E_1031ff7f:;
        *(double *)((unsigned char *)&l_c) = (double)g_103d2d38;
    }
E_1031ff8f:;
    if (((uint32_t)ecx & 0x10u) != 0u)
    {
    E_1031ff94:;
        *(double *)((unsigned char *)&l_c) = (double)g_103d2d44;
    }
E_1031ff9e:;
E_1031ffa3:;
E_1031ffac:;
    if (((uint32_t)ecx & 0x20u) != 0u)
    {
    E_1031ffb1:;
        *(double *)((unsigned char *)&l_c) = (double)3.141592653589793;
    }
E_1031ffb7:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_set_statfp_1031ff63(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) free_set_statfp_1031ff63(((a0) == 0x1031ff70u ? 1u : (a0) == 0x1031ff7au ? 2u : (a0) == 0x1031ff7fu ? 3u : (a0) == 0x1031ff8fu ? 4u : (a0) == 0x1031ff94u ? 5u : (a0) == 0x1031ff9eu ? 6u : (a0) == 0x1031ffa3u ? 7u : (a0) == 0x1031ffacu ? 8u : (a0) == 0x1031ffb1u ? 9u : (a0) == 0x1031ffb7u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))
