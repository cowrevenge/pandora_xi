/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263e80 */
#define XI_TYPED
#include "CMediaSample_GetProperties_10263e80.h"

uint32_t CMediaSample_GetProperties_10263e80(uint32_t in_edx, uint32_t in_esi, uint32_t in_edi, struct o_10263e80_3 *arg_0x4, uint32_t arg_0x8, struct o_10001520_v178 *arg_0xc, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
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
    if (arg_0x8 == 0u)
    {
        edx = in_edx;
        esi = in_esi;
        loc_34 = in_edi;
        goto L_10263f2d;
    }
    eax = arg_0x8;
    if (arg_0xc != 0)
    {
        edi = (uintptr_t)arg_0xc;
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
    t1 = arg_0x4->f_4;
    l_28.f_0 = (uint32_t)(t1 & 0xffffffdfu);
    t2 = arg_0x4->f_8;
    l_2c.f_0 = t2;
    t3 = arg_0x4->f_c;
    l_8.f_0 = t3;
    t4 = arg_0x4->f_14;
    l_4.f_0 = t4;
    t5 = arg_0x4->f_10;
    l_24.f_0 = t5;
    t6 = arg_0x4->f_20;
    l_20.f_0 = t6;
    t7 = arg_0x4->f_24;
    l_1c.f_0 = t7;
    t8 = arg_0x4->f_28;
    l_18.f_0 = t8;
    t9 = arg_0x4->f_2c;
    l_14.f_0 = t9;
    t10 = arg_0x4->f_40;
    l_10.f_0 = t10;
    if ((t1 & 8u) == 0u)
    {
        l_c.f_0 = 0u;
    }
    else
    {
        eax = (uintptr_t)arg_0x4;
        t11 = ((struct o_10263e80_3 *)eax)->f_3c;
        l_c.f_0 = t11;
    }
    t12 = ecx;
    esi = (uintptr_t)(&l_30);
    ecx = t12 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t12 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    edx = t12;
    esi = l_38.f_0;
    loc_34 = l_34.f_0;
L_10263f2d:;
    *out_esi = (uint32_t)esi;
    *out_edi = loc_34;
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_GetProperties_10263e80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) CMediaSample_GetProperties_10263e80((a0), (a1), (a2), (struct o_10263e80_3 *)(uintptr_t)(a3), (a4), (struct o_10001520_v178 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
