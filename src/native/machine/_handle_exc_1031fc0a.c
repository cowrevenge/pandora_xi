/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031fc0a */
#define XI_TYPED
#include "_handle_exc_1031fc0a.h"
#include "_decomp_1031f6a5.h"
#include "free_set_statfp_1031ff63_1031ff63.h"

uint32_t _handle_exc_1031fc0a(uintptr_t self, uint32_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n23450 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_n23005 l_28;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_n23450 l_10;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_10;
    double loc_10_d;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    double x0;
    l_4.f_0 = in_ebp;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 1u;
    if ((arg_0x4 & 8u) == 0u)
    {
        goto L_1031fc35;
    }
    if (!(arg_0xc & 1u))
    {
        goto L_1031fc35;
    }
    l_1c.f_0 = 1u;
    *out_edx = in_edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_ebx;
        free_set_statfp_1031ff63(0u, self, (*out_ebp), self, 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp);
        t1 = 0u;
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = 1u;
    edx = t2;
    esi = in_esi;
    edi = arg_0x4 & 0x17u;
    loc_4 = in_ebp;
    loc_14 = in_ebx;
    loc_18 = in_edi;
L_1031fdff:;
    if ((arg_0x4 & 0x10u) != 0u)
    {
        if ((arg_0xc & 0x20u) != 0u)
        {
            l_1c.f_0 = 0x20u;
            *out_edx = edx;
            {
                l_18.f_0 = loc_18;
                l_14.f_0 = loc_14;
                free_set_statfp_1031ff63(0u, ecx, (*out_ebp), ecx, 0x20u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp);
            }
            t12 = (*out_edx);
            edx = t12;
            edi = edi & 0xffffffefu;
            loc_4 = l_4.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    }
    *out_ebx = loc_14;
    *out_esi = esi;
    *out_edi = loc_18;
    *out_ebp = loc_4;
    *out_edx = edx;
    return edi == 0u;
L_1031fc35:;
    if ((arg_0x4 & 4u) == 0u)
    {
        goto L_1031fc4f;
    }
    if ((arg_0xc & 4u) == 0u)
    {
        goto L_1031fc4f;
    }
    l_1c.f_0 = 4u;
    *out_edx = in_edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_ebx;
        free_set_statfp_1031ff63(0u, self, (*out_ebp), self, 4u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp);
        t3 = 0u;
    }
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = 4u;
    edx = t4;
    esi = in_esi;
    edi = arg_0x4 & 0x1bu;
    loc_4 = in_ebp;
    loc_14 = in_ebx;
    loc_18 = in_edi;
    goto L_1031fdff;
L_1031fc4f:;
    if (!(arg_0x4 & 1u))
    {
        goto L_1031fd29;
    }
    if ((arg_0xc & 8u) == 0u)
    {
        goto L_1031fd29;
    }
    l_1c.f_0 = 8u;
    *out_edx = in_edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_ebx;
        free_set_statfp_1031ff63(0u, self, (*out_ebp), self, 8u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp);
    }
    t5 = (uint32_t)(*out_edx);
    if ((arg_0xc & 0xc00u) == 0u)
    {
        edx = t5;
        goto L_1031fd01;
    }
    edx = t5;
    if ((arg_0xc & 0xc00u) == 0x400u)
    {
        goto L_1031fcd9;
    }
    if ((arg_0xc & 0xc00u) == 0x800u)
    {
        goto L_1031fcb1;
    }
    if ((arg_0xc & 0xc00u) != 0xc00u)
    {
        eax = 0xc00u;
        ecx = arg_0xc & 0xc00u;
        goto L_1031fd21;
    }
    if ((*((double *)arg_0x8)) > g_1034a1d8)
    {
        eax = (uint16_t)xi_fsw(*((double *)arg_0x8), g_1034a1d8, (*pnx_top), 1u, 0u);
        x0 = g_103d2c48;
    }
    else
    {
        eax = (uint16_t)xi_fsw(*((double *)arg_0x8), g_1034a1d8, (*pnx_top), 1u, 0u);
        x0 = g_103d2c48;
        x0 = -x0;
    }
    l_10.f_0_8 = (double)x0;
L_1031fd1f:;
    *((double *)arg_0x8) = (double)x0;
    ecx = arg_0x8;
L_1031fd21:;
    esi = in_esi;
    edi = arg_0x4 & 0x1eu;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    goto L_1031fdff;
L_1031fcb1:;
    if (!((*((double *)arg_0x8)) > g_1034a1d8))
    {
        eax = (uint16_t)xi_fsw(*((double *)arg_0x8), g_1034a1d8, (*pnx_top), 0u, 0u);
        x0 = -g_103d2c48;
    }
    else
    {
        eax = (uint16_t)xi_fsw(*((double *)arg_0x8), g_1034a1d8, (*pnx_top), 0u, 0u);
        x0 = g_103d2c38;
    }
    l_10.f_0_8 = (double)x0;
    goto L_1031fd1f;
L_1031fcd9:;
    if (!((*((double *)arg_0x8)) > g_1034a1d8))
    {
        eax = (uint16_t)xi_fsw(*((double *)arg_0x8), g_1034a1d8, (*pnx_top), 0u, 0u);
        x0 = -g_103d2c38;
    }
    else
    {
        eax = (uint16_t)xi_fsw(*((double *)arg_0x8), g_1034a1d8, (*pnx_top), 0u, 0u);
        x0 = g_103d2c48;
    }
    l_10.f_0_8 = (double)x0;
    goto L_1031fd1f;
L_1031fd01:;
    if ((*((double *)arg_0x8)) > g_1034a1d8)
    {
        eax = (uint16_t)xi_fsw(*((double *)arg_0x8), g_1034a1d8, (*pnx_top), 1u, 0u);
        x0 = g_103d2c38;
    }
    else
    {
        eax = (uint16_t)xi_fsw(*((double *)arg_0x8), g_1034a1d8, (*pnx_top), 1u, 0u);
        x0 = g_103d2c38;
        x0 = -x0;
    }
    l_10.f_0_8 = (double)x0;
    goto L_1031fd1f;
L_1031fd29:;
    if ((arg_0x4 & 2u) == 0u)
    {
        eax = arg_0x4;
        ecx = self;
        edx = in_edx;
        esi = in_esi;
        edi = arg_0x4 & 0x1fu;
        loc_4 = in_ebp;
        loc_14 = in_ebx;
        loc_18 = in_edi;
    }
    else
    {
        if ((arg_0xc & 0x10u) == 0u)
        {
            eax = arg_0x4;
            ecx = self;
            edx = in_edx;
            esi = in_esi;
            edi = arg_0x4 & 0x1fu;
            loc_4 = in_ebp;
            loc_14 = in_ebx;
            loc_18 = in_edi;
        }
        else
        {
            l_1c.f_0 = in_esi;
            if ((arg_0x4 & 0x10u) == 0u)
            {
                esi = 0u;
            }
            else
            {
                esi = 1u;
            }
            l_10.f_0_8 = (double)(*((double *)arg_0x8));
            if (!(((*((double *)arg_0x8)) < g_1034a1d8) || ((*((double *)arg_0x8)) > g_1034a1d8)))
            {
                eax = ((uint32_t)arg_0x8 & 0xffff0000u) | ((uint16_t)xi_fsw(*((double *)arg_0x8), g_1034a1d8, (*pnx_top), 0u, 0u));
                ecx = self;
                edx = in_edx;
                esi = 1u;
                loc_4 = in_ebp;
                loc_14 = in_ebx;
                loc_18 = in_edi;
                loc_1c = in_esi;
            }
            else
            {
                loc_10_d = *((double *)arg_0x8);
                l_20.f_0 = (uintptr_t)(&l_8);
                *(&l_28.f_4) = self;
                l_28.f_0 = self;
                *(double *)((unsigned char *)&l_28) = (double)loc_10_d;
                *out_edx = in_edx;
                (_decomp_1031f6a5((uintptr_t)(&l_8), self, (*out_edx), (*out_esi), cow_dlo(loc_10_d), cow_dhi(loc_10_d), (uintptr_t)(&l_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                t6 = (*out_edx);
                d7 = xi_fpop(pnx_st, pnx_top);
                l_10.f_0_8 = (double)d7;
                if (((int32_t)(l_8 - 0x600u)) >= (-1074))
                {
                    eax = l_8;
                    ecx = l_8 - 0x600u;
                    loc_10_d = d7;
                    if (loc_10_d >= g_1034a1d8)
                    {
                        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_10_d, g_1034a1d8, (*pnx_top), 0u, 0u));
                        edx = 0u;
                    }
                    else
                    {
                        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_10_d, g_1034a1d8, (*pnx_top), 0u, 0u));
                        edx = 1u;
                    }
                    ((struct o_1014a460_v24 *)((unsigned char *)&l_10.f_0_8 + 6))->f_0_2 = (uint16_t)((((struct o_1014a460_v24 *)((unsigned char *)&l_10.f_0_8 + 6))->f_0_1 & 0xfu) | 0x10u);
                    if (((int32_t)ecx) >= (-1021))
                    {
                        loc_10 = l_10.f_0_4;
                        loc_c = *((uint32_t *)((unsigned char *)&l_10.f_0_8 + 4));
                    }
                    else
                    {
                        eax = 0xfffffc03u - (uint32_t)ecx;
                        loc_10 = l_10.f_0_4;
                        loc_c = *((uint32_t *)((unsigned char *)&l_10.f_0_8 + 4));
                    L_1031fdba:;
                        if (loc_10 & 1u)
                        {
                            if (esi == 0u)
                            {
                                esi = 1u;
                            }
                        }
                        l_10.f_0_4 = (uint32_t)(loc_10 >> 1u);
                        if (!(loc_c & 1u))
                        {
                            loc_10 = loc_10 >> 1u;
                        }
                        else
                        {
                            loc_10 = loc_10 >> 1u;
                            *((uint8_t *)((unsigned char *)&l_10.f_0_8 + 3)) = (uint8_t)((loc_10 >> 0x18u) | 0x80u);
                            loc_10 = l_10.f_0_4;
                        }
                        *((uint32_t *)((unsigned char *)&l_10.f_0_8 + 4)) = (uint32_t)(loc_c >> 1u);
                        if (((uint32_t)eax) != 1u)
                        {
                            eax = ((uint32_t)eax) - 1u;
                            loc_c = loc_c >> 1u;
                            goto L_1031fdba;
                        }
                        loc_c = loc_c >> 1u;
                    }
                    if (((uint32_t)edx) != 0u)
                    {
                        d8 = -cow_bits2d(loc_10, loc_c);
                        l_10.f_0_8 = (double)d8;
                        loc_c = *((uint32_t *)((unsigned char *)&l_10.f_0_8 + 4));
                    }
                }
                else
                {
                    ecx = l_8 - 0x600u;
                    edx = t6;
                    l_10.f_0_8 = (double)0.0;
                    esi = 1u;
                    loc_c = *((uint32_t *)((unsigned char *)&l_10.f_0_8 + 4));
                }
                d9 = l_10.f_0_8;
                *((double *)arg_0x8) = (double)d9;
                eax = arg_0x8;
                loc_4 = l_4.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
            if (esi == 0u)
            {
                esi = loc_1c;
            }
            else
            {
                esi = loc_1c;
                l_1c.f_0 = 0x10u;
                *out_edx = edx;
                {
                    l_18.f_0 = loc_18;
                    l_14.f_0 = loc_14;
                    free_set_statfp_1031ff63(0u, ecx, (*out_ebp), ecx, 0x10u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp);
                    t10 = 0u;
                }
                t11 = (*out_edx);
                eax = t10;
                ecx = 0x10u;
                edx = t11;
                loc_4 = l_4.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
            }
            edi = arg_0x4 & 0x1du;
        }
    }
    goto L_1031fdff;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define _handle_exc_1031fc0a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) _handle_exc_1031fc0a((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
