/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103202a5 */
#define XI_TYPED
#include "free_isindst_lk_103202a5_103202a5.h"
#include "cvtdate_10320451.h"

uint32_t free_isindst_lk_103202a5(void *self, struct o_103202a5_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (g_103d2d54 != 0u)
    {
        goto L_103202b9;
    }
    edx = in_edx;
L_103202b2:;
    eax = 0u;
L_10320405:;
    *out_edx = edx;
    return (uint32_t)eax;
L_103202b9:;
    if (arg1->f_14 != g_103d2de8)
    {
        eax = arg1->f_14;
        goto L_103202d7;
    }
    eax = arg1->f_14;
    if (eax == g_103d2df8)
    {
        goto L_103203d9;
    }
L_103202d7:;
    if (g_109b27e0 == 0u)
    {
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t5 = (cvtdate(1u, 1u, eax, 4u, 1u, 0u, 0u, 2u, 0u, 0u, 0u, eax, out_edx), 0u);
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        t8 = arg1->f_14;
        (cvtdate(0u, 1u, t8, 0xau, 5u, 0u, 0u, 2u, 0u, 0u, 0u, t8, out_edx), 0u);
    }
    else
    {
        if (g_109b2880 != 0u)
        {
            loc_10 = g_109b288e;
            loc_14 = g_109b288c;
            loc_18 = g_109b288a;
            loc_1c = g_109b2888;
            ecx = g_109b2882;
            loc_20 = g_109b2886;
            loc_24 = 0u;
            loc_28 = 0u;
            loc_2c = g_109b2882;
            loc_30 = eax;
            loc_34 = 0u;
        }
        else
        {
            loc_10 = g_109b288e;
            loc_14 = g_109b288c;
            loc_18 = g_109b288a;
            loc_1c = g_109b2888;
            ecx = g_109b2882;
            loc_20 = 0u;
            loc_24 = g_109b2884;
            loc_28 = g_109b2886;
            loc_2c = g_109b2882;
            loc_30 = eax;
            loc_34 = 1u;
        }
        *out_ecx = ecx;
        *out_edx = in_edx;
        (cvtdate(1u, loc_34, loc_30, loc_2c, loc_28, loc_24, loc_20, loc_1c, loc_18, loc_14, loc_10, loc_30, out_edx), 0u);
        t1 = (uint32_t)(*out_ecx);
        t2 = (*out_edx);
        if (g_109b282c != 0u)
        {
            ecx = t1;
            edx = t2;
            loc_10 = g_109b283a;
            loc_14 = g_109b2838;
            loc_18 = g_109b2836;
            loc_1c = g_109b2834;
            t4 = arg1->f_14;
            eax = g_109b282e;
            loc_20 = g_109b2832;
            loc_24 = 0u;
            loc_28 = 0u;
            loc_2c = g_109b282e;
            loc_30 = t4;
            loc_34 = 0u;
        }
        else
        {
            ecx = t1;
            edx = t2;
            loc_10 = g_109b283a;
            loc_14 = g_109b2838;
            loc_18 = g_109b2836;
            loc_1c = g_109b2834;
            t3 = arg1->f_14;
            eax = g_109b282e;
            loc_20 = 0u;
            loc_24 = g_109b2830;
            loc_28 = g_109b2832;
            loc_2c = g_109b282e;
            loc_30 = t3;
            loc_34 = 1u;
        }
        (cvtdate(0u, loc_34, loc_30, loc_2c, loc_28, loc_24, loc_20, loc_1c, loc_18, loc_14, loc_10, loc_30, out_edx), 0u);
    }
L_103203d9:;
    if (((int32_t)g_103d2dec) >= ((int32_t)g_103d2dfc))
    {
        eax = g_103d2dfc;
        ecx = arg1->f_1c;
        edx = g_103d2dec;
        goto L_10320409;
    }
    eax = g_103d2dfc;
    ecx = arg1->f_1c;
    edx = g_103d2dec;
    if (((int32_t)ecx) < ((int32_t)edx))
    {
        goto L_103202b2;
    }
    if (((int32_t)ecx) > ((int32_t)eax))
    {
        goto L_103202b2;
    }
    if (((int32_t)ecx) <= ((int32_t)edx))
    {
        goto L_1032041d;
    }
    if (((int32_t)ecx) >= ((int32_t)eax))
    {
        goto L_1032041d;
    }
L_10320403:;
    eax = 1u;
    goto L_10320405;
L_10320409:;
    if (((int32_t)ecx) < ((int32_t)eax))
    {
        goto L_10320403;
    }
    if (((int32_t)ecx) > ((int32_t)edx))
    {
        goto L_10320403;
    }
    if (((int32_t)ecx) <= ((int32_t)eax))
    {
        goto L_1032041d;
    }
    if (((int32_t)ecx) < ((int32_t)edx))
    {
        goto L_103202b2;
    }
L_1032041d:;
    if (ecx != ((uint32_t)edx))
    {
        eax = ((arg1->f_0 * 0x3e8u) + (arg1->f_4 * 0xea60u)) + (arg1->f_8 * 0x36ee80u);
        ecx = ((int32_t)((uint32_t)eax)) < ((int32_t)g_103d2e00);
    }
    else
    {
        eax = ((arg1->f_0 * 0x3e8u) + (arg1->f_4 * 0xea60u)) + (arg1->f_8 * 0x36ee80u);
        ecx = ((int32_t)((uint32_t)eax)) >= ((int32_t)g_103d2df0);
    }
    eax = ecx;
    goto L_10320405;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_isindst_lk_103202a5(a0, a1, a2, a3, a4, a5, a6) free_isindst_lk_103202a5((void *)(uintptr_t)(a0), (struct o_103202a5_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
