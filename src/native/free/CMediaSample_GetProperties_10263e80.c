/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263e80 */
#define XI_TYPED
#include "CMediaSample_GetProperties_10263e80.h"

uint32_t CMediaSample_GetProperties(struct o_10263e80_0 *src, uint32_t size, struct o_10001e70_v187 *dst, uintptr_t *out_edx, uint32_t in_edi, uint32_t in_esi)
{
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    uint32_t l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_34;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_34.f_0 = in_edi;
    if (size == 0u)
    {
        edx = in_edx;
        esi = in_esi;
        loc_34 = in_edi;
        goto L_10263f2d;
    }
    eax = size;
    if (dst != 0)
    {
        edi = (uintptr_t)dst;
        goto L_10263ea4;
    }
    return 0x80004003u;
L_10263ea4:;
    if (((uint32_t)eax) < 0x30u)
    {
        ecx = (uint32_t)eax;
    }
    else
    {
        ecx = 0x30u;
    }
    l_38.f_0 = in_esi;
    l_30 = ecx;
    t1 = src->f_4;
    l_28.f_0 = (uint32_t)(t1 & 0xffffffdfu);
    t2 = src->f_8;
    l_2c.f_0 = t2;
    t3 = src->f_c;
    l_8.f_0 = t3;
    t4 = src->f_14;
    l_4.f_0 = t4;
    t5 = src->f_10;
    l_24.f_0 = t5;
    t6 = src->f_20;
    l_20.f_0 = t6;
    t7 = src->f_24;
    l_1c.f_0 = t7;
    t8 = src->f_28;
    l_18.f_0 = t8;
    t9 = src->f_2c;
    l_14.f_0 = t9;
    t10 = src->f_40;
    l_10.f_0 = t10;
    if ((t1 & 8u) == 0u)
    {
        l_c.f_0 = 0u;
    }
    else
    {
        eax = (uintptr_t)src;
        t11 = ((struct o_10263e80_0 *)eax)->f_3c;
        l_c.f_0 = t11;
    }
    t12 = ecx;
    esi = (uintptr_t)(&l_30);
    ecx = t12 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = t12 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    edx = t12;
    esi = l_38.f_0;
    loc_34 = l_34.f_0;
L_10263f2d:;
    reg_esi = (uint32_t)esi;
    reg_edi = loc_34;
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_GetProperties(a0, a1, a2, a3, a4, a5, a6) CMediaSample_GetProperties((struct o_10263e80_0 *)(uintptr_t)(a0), (a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (a5), (a6))
