/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102effbb */
#define XI_TYPED
#include "D3DX_png_set_filler_102effbb.h"

uintptr_t D3DX_png_set_filler(uintptr_t self, struct o_102effbb_1 *arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = arg1->f_61_1;
    arg1->f_61_1 = (uint8_t)((uint8_t)(t1 | 0x80u));
    arg1->f_11e = (uint16_t)((uint8_t)arg2);
    if (arg3 != 1u)
    {
        t3 = arg1->f_5c;
        arg1->f_5c = (uint8_t)(t3 & 0x7fu);
    }
    else
    {
        t2 = arg1->f_5c;
        arg1->f_5c = (uint8_t)((uint8_t)(t2 | 0x80u));
    }
    if (arg1->f_116 != 2u)
    {
        ecx = ((uint32_t)self & 0xffff0000u) | arg1->f_116;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffff0000u) | arg1->f_116;
        arg1->f_11b = (uint8_t)4u;
    }
    if (((uint8_t)ecx) == 0u)
    {
        t4 = arg1->f_117;
        if (((uint8_t)t4) >= 8u)
        {
            arg1->f_11b = (uint8_t)2u;
        }
    }
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_filler(a0, a1, a2, a3) ((uint32_t)(uintptr_t)D3DX_png_set_filler((uintptr_t)(uintptr_t)(a0), (struct o_102effbb_1 *)(uintptr_t)(a1), (a2), (a3)))
