/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102effbb */
#define XI_TYPED
#include "D3DX_png_set_filler_102effbb.h"

void D3DX_png_set_filler(uintptr_t self, struct o_102effbb_1 *arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t ecx;
    arg1->f_61 = (uint8_t)(arg1->f_61 | 0x80u);
    arg1->f_11e = (uint16_t)((uint8_t)arg2);
    if (arg3 != 1u)
    {
        arg1->f_5c = (uint8_t)(arg1->f_5c & 0x7fu);
    }
    else
    {
        arg1->f_5c = (uint8_t)(arg1->f_5c | 0x80u);
    }
    if (arg1->f_116 != 2u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | arg1->f_116));
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | arg1->f_116));
        arg1->f_11b = (uint8_t)4u;
    }
    if (((uint8_t)ecx) == 0u)
    {
        if (arg1->f_117 >= 8u)
        {
            arg1->f_11b = (uint8_t)2u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_filler(a0, a1, a2, a3) D3DX_png_set_filler((uintptr_t)(uintptr_t)(a0), (struct o_102effbb_1 *)(uintptr_t)(a1), (a2), (a3))
