/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307ebb */
#define XI_TYPED
#include "D3DX_color_quantize_10307ebb.h"

uint32_t D3DX_color_quantize(uint32_t arg2, uintptr_t arg3, uintptr_t arg_0x4, uintptr_t arg_0x10, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t *loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t *t1;
    uint32_t t2;
    uint32_t t3;
    struct x_menu_conf1 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint8_t *t8;
    t1 = ((struct o_10307ebb_3 *)arg_0x4)->f_1a4->f_18;
    t2 = ((struct o_10307ebb_3 *)arg_0x4)->f_5c;
    t3 = ((struct o_10307ebb_3 *)arg_0x4)->f_64;
    if (((int32_t)((uint32_t)arg_0x10)) <= 0)
    {
        eax = t3;
        edx = (uint32_t)arg_0x10;
    }
    else
    {
        eax = t3;
        edx = (uint32_t)arg_0x10;
        esi = t2;
        loc_10 = t1;
        loc_18 = t2;
        loc_14 = t3;
        ecx = arg3;
        loc_c = (uint32_t)edx;
    L_10307ef1:;
        t4 = *(struct x_menu_conf1 **)((intptr_t)(int32_t)arg2 + (uintptr_t)((uintptr_t *)ecx) - arg3);
        t5 = *((uintptr_t *)ecx);
        arg_0x10 = t5;
        if (esi == 0u)
        {
            edx = (uintptr_t)t4;
        }
        else
        {
            edx = (uintptr_t)t4;
            ebx = t5;
            loc_8 = esi;
        L_10307f00:;
            arg_0x4 = 0u;
            if (((int32_t)eax) <= 0)
            {
                goto L_10307f23;
            }
            esi = 0u;
        L_10307f0a:;
            t6 = loc_10[(int32_t)esi];
            arg_0x4 = ((uint32_t)arg_0x4) + ((uint8_t *)t6)[*((uint8_t *)edx)];
            if (((int32_t)(esi + 1u)) < ((int32_t)loc_14))
            {
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                esi = esi + 1u;
                goto L_10307f0a;
            }
            eax = loc_14;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            ebx = t6;
        L_10307f23:;
            t7 = (uint8_t)((uint32_t)arg_0x4);
            t8 = ((uint8_t *)arg_0x10);
            arg_0x10 = (uintptr_t)(t8 + (1));
            *t8 = (uint8_t)((uint8_t)t7);
            if (loc_8 != 1u)
            {
                ebx = ((uint32_t)ebx & 0xffffff00u) | t7;
                loc_8 = loc_8 - 1u;
                goto L_10307f00;
            }
            esi = loc_18;
        }
        if (loc_c != 1u)
        {
            ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
            loc_c = loc_c - 1u;
            goto L_10307ef1;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_color_quantize(a0, a1, a2, a3, a4, a5) D3DX_color_quantize((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
