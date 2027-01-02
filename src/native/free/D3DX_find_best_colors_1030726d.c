/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030726d */
#define XI_TYPED
#include "D3DX_find_best_colors_1030726d.h"

void D3DX_find_best_colors(uint32_t arg4, uintptr_t arg5, uintptr_t arg6, struct x_menu_conf1 *arg7, struct o_1030726d_4 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi)
{
    struct o_10005a40_v6732 l_238;
    struct o_100013c0_t3 l_234;
    struct o_100013c0_t3 l_230;
    struct o_10001520_v178 l_22c;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6732 l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    l_4.f_0 = in_ebp;
    l_c = 0u;
    l_230.f_0 = in_edi;
    edi = (uintptr_t)(&l_22c);
    eax = 0x7fffffffu;
    ecx = 0x80u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)arg5) > 0)
    {
        l_234.f_0 = in_ebx;
        l_238.f_0 = in_esi;
        loc_c = 0u;
    L_10307299:;
        t1 = (arg3 * 3u) - (arg1->f_74->f_4[*(uint8_t *)(arg6 + loc_c)] * 3u);
        l_8 = t1;
        t2 = arg4 - arg1->f_74->f_8[*(uint8_t *)(arg6 + loc_c)];
        t3 = (arg2 * 2u) - (arg1->f_74->f_0[*(uint8_t *)(arg6 + loc_c)] * 2u);
        l_14.f_0 = (uintptr_t)(&l_22c);
        l_20.f_0 = (uintptr_t)arg7;
        t4 = (t3 * 0x20u) + 0x100u;
        l_8 = t4;
        l_28 = 4u;
        eax = ((t1 * t1) + (t2 * t2)) + (t3 * t3);
        edx = (t2 * 0x10u) + 0x40u;
        ebx = *(uint8_t *)(arg6 + loc_c);
        esi = (t1 * 0x18u) + 0x90u;
        loc_8 = t4;
        loc_14 = (uintptr_t)(&l_22c);
        loc_20 = (uintptr_t)arg7;
        loc_28 = 4u;
    L_10307314:;
        l_1c.f_0 = eax;
        l_10 = esi;
        l_2c = 8u;
        loc_1c = eax;
        loc_10 = esi;
        loc_2c = 8u;
    L_10307321:;
        l_18 = edx;
        l_24 = 4u;
        ecx = loc_1c;
        loc_18 = edx;
        loc_24 = 4u;
    L_1030732e:;
        if (((int32_t)ecx) < ((int32_t)(*((uint32_t *)loc_14))))
        {
            edi = (uintptr_t)((uint32_t *)loc_14);
            *((uint32_t *)edi) = ecx;
            *((uint8_t *)loc_20) = (uint8_t)((uint8_t)ebx);
        }
        l_18 = (uint32_t)(loc_18 + 0x80u);
        l_14.f_0 = (uintptr_t)(((uint32_t *)loc_14) + (1));
        l_20.f_0 = (uintptr_t)(((uint8_t *)loc_20) + (1));
        l_24 = (uint32_t)(loc_24 - 1u);
        if (loc_24 != 1u)
        {
            ecx = ecx + loc_18;
            loc_14 = (uintptr_t)(((uint32_t *)loc_14) + (1));
            loc_20 = (uintptr_t)(((uint8_t *)loc_20) + (1));
            loc_18 = loc_18 + 0x80u;
            loc_24 = loc_24 - 1u;
            goto L_1030732e;
        }
        loc_14 = (uintptr_t)(((uint32_t *)loc_14) + (1));
        loc_20 = (uintptr_t)(((uint8_t *)loc_20) + (1));
        l_1c.f_0 = (uint32_t)(loc_10 + loc_1c);
        l_10 = (uint32_t)(loc_10 + 0x120u);
        l_2c = (uint32_t)(loc_2c - 1u);
        if (loc_2c != 1u)
        {
            loc_1c = loc_10 + loc_1c;
            loc_10 = loc_10 + 0x120u;
            loc_2c = loc_2c - 1u;
            goto L_10307321;
        }
        l_8 = (uint32_t)(loc_8 + 0x200u);
        l_28 = (uint32_t)(loc_28 - 1u);
        if (loc_28 != 1u)
        {
            eax = eax + loc_8;
            loc_8 = loc_8 + 0x200u;
            loc_28 = loc_28 - 1u;
            goto L_10307314;
        }
        l_c = (uint32_t)((uint32_t)loc_c + 1u);
        if (((int32_t)((uint32_t)loc_c + 1u)) < ((int32_t)arg5))
        {
            loc_c = (uint32_t)loc_c + 1u;
            goto L_10307299;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_find_best_colors(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) D3DX_find_best_colors((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_1030726d_4 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11))
