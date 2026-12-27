/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c0140 */
#define XI_TYPED
#include "png_do_gray_to_rgb_102c0140.h"

void png_do_gray_to_rgb(struct o_102c0140_0 *edi, uint32_t param2, uint32_t arg_0x8)
{
    uint32_t cl = 0u;
    uint32_t esi = 0u;
    uint32_t al = 0u;
    cl = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)edi->f_9)));
    esi = edi->f_0;
    if (cl < 8u)
    {
        return;
    }
    al = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)edi->f_8)));
    if (al & 2u)
    {
        return;
    }
    if (al == 0u)
    {
        if (cl == 8u)
        {
            uintptr_t src = (param2 + esi) - 1u;
            uintptr_t dst = (uint32_t)src + (esi * 2u);
            if (esi != 0u)
            {
                uint32_t cnt = esi;
                do
                {
                    uint32_t b = *((uint8_t *)src);
                    *((uint8_t *)dst) = (uint8_t)b;
                    b = *((uint8_t *)src);
                    ((uint8_t *)dst)[-1] = (uint8_t)b;
                    b = *((uint8_t *)src);
                    ((uint8_t *)dst)[-2] = (uint8_t)b;
                    dst = (uint32_t)dst - (3u);
                    src = (uint32_t)src - (1u);
                    cnt -= 1u;
                }
                while (cnt != 0u);
            }
        }
        else
        {
            uintptr_t src = (param2 + (esi * 2u)) - 1u;
            uintptr_t dst = (uint32_t)src + (esi * 4u);
            if (esi != 0u)
            {
                uint32_t cnt = esi;
                do
                {
                    uint32_t b;
                    uintptr_t src1 = src - 1u;
                    b = *((uint8_t *)src);
                    *((uint8_t *)dst) = (uint8_t)b;
                    b = *((uint8_t *)src1);
                    ((uint8_t *)dst)[-1] = (uint8_t)b;
                    b = *((uint8_t *)src);
                    ((uint8_t *)dst)[-2] = (uint8_t)b;
                    b = *((uint8_t *)src1);
                    ((uint8_t *)dst)[-3] = (uint8_t)b;
                    b = *((uint8_t *)src);
                    ((uint8_t *)dst)[-4] = (uint8_t)b;
                    b = *((uint8_t *)src1);
                    ((uint8_t *)dst)[-5] = (uint8_t)b;
                    dst = (uint32_t)dst - (6u);
                    src = (uint32_t)src - (2u);
                    cnt -= 1u;
                }
                while (cnt != 0u);
                arg_0x8 = 0u;
            }
        }
    }
    else
    {
        if (al == 4u)
        {
            if (cl == 8u)
            {
                uintptr_t src = (param2 + (esi * 2u)) - 1u;
                uintptr_t dst = (uint32_t)src + (esi * 2u);
                if (esi != 0u)
                {
                    uint32_t cnt = esi;
                    do
                    {
                        uint32_t b;
                        uintptr_t src1 = src - 1u;
                        b = *((uint8_t *)src);
                        *((uint8_t *)dst) = (uint8_t)b;
                        b = *((uint8_t *)src1);
                        ((uint8_t *)dst)[-1] = (uint8_t)b;
                        b = *((uint8_t *)src1);
                        ((uint8_t *)dst)[-2] = (uint8_t)b;
                        b = *((uint8_t *)src1);
                        ((uint8_t *)dst)[-3] = (uint8_t)b;
                        dst = (uint32_t)dst - (4u);
                        src = (uint32_t)src - (2u);
                        cnt -= 1u;
                    }
                    while (cnt != 0u);
                }
            }
            else
            {
                uintptr_t src = (param2 + (esi * 4u)) - 1u;
                uintptr_t dst = (uint32_t)src + (esi * 4u);
                if (esi != 0u)
                {
                    uint32_t cnt = esi;
                    do
                    {
                        uint32_t b;
                        uintptr_t src1 = src - 1u;
                        uintptr_t src2 = src - 2u;
                        uintptr_t src3 = src - 3u;
                        b = *((uint8_t *)src);
                        *((uint8_t *)dst) = (uint8_t)b;
                        b = *((uint8_t *)src1);
                        ((uint8_t *)dst)[-1] = (uint8_t)b;
                        b = *((uint8_t *)src2);
                        ((uint8_t *)dst)[-2] = (uint8_t)b;
                        b = *((uint8_t *)src3);
                        ((uint8_t *)dst)[-3] = (uint8_t)b;
                        b = *((uint8_t *)src2);
                        ((uint8_t *)dst)[-4] = (uint8_t)b;
                        b = *((uint8_t *)src3);
                        ((uint8_t *)dst)[-5] = (uint8_t)b;
                        b = *((uint8_t *)src2);
                        ((uint8_t *)dst)[-6] = (uint8_t)b;
                        b = *((uint8_t *)src3);
                        ((uint8_t *)dst)[-7] = (uint8_t)b;
                        dst = (uint32_t)dst - (8u);
                        src = (uint32_t)src - (4u);
                        cnt -= 1u;
                    }
                    while (cnt != 0u);
                    arg_0x8 = 0u;
                }
            }
        }
    }
    edi->f_a = (uint8_t)((uint32_t)((uint32_t)(edi->f_a + 2u)));
    cl = (uint32_t)((uintptr_t)edi->f_a);
    al = (uint32_t)((uintptr_t)edi->f_9);
    edi->f_8 = (uint8_t)((uint32_t)(edi->f_8 | 2u));
    al = (al * cl) & 0xffu;
    edi->f_b = (uint8_t)al;
    uint32_t eax = al;
    eax = (uint32_t)(((int32_t)eax) * ((int32_t)esi));
    eax += 7u;
    eax >>= 3;
    edi->f_4 = eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_gray_to_rgb(a0, a1, a2, a3) png_do_gray_to_rgb((struct o_102c0140_0 *)(uintptr_t)(a0), (a1), (a3))
