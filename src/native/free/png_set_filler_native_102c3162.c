/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3162 */
#define XI_TYPED
#include "png_set_filler_native_102c3162.h"

uintptr_t png_set_filler_native(uint32_t pnx_entry, uintptr_t self, struct o_102c3162_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx)
{
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            ecx = (in_ecx & 0xffff0000u) | ((uint8_t)arg2);
            goto E_102c317e;
        case 2:
            ecx = (in_ecx & 0xffff0000u) | ((uint8_t)arg2);
            goto E_102c3184;
        case 3:
            ecx = (in_ecx & 0xffff0000u) | ((uint8_t)arg2);
            goto E_102c3188;
        case 4:
            ecx = in_ecx;
            goto E_102c3193;
        case 5:
            ecx = in_ecx;
            goto E_102c319a;
        case 6:
            ecx = in_ecx;
            goto E_102c319e;
        case 7:
            ecx = in_ecx;
            goto E_102c31a7;
        case 8:
            ecx = in_ecx;
            goto E_102c31ae;
        default:
            break;
    }
E_102c3162:;
    t1 = arg1->f_71;
    arg1->f_71 = (uint8_t)((uint8_t)(t1 | 0x80u));
    arg1->f_12e = (uint16_t)((uint8_t)arg2);
    if (arg3 != 1u)
    {
    E_102c3184:;
        t3 = arg1->f_6c;
        arg1->f_6c = (uint8_t)(t3 & 0x7fu);
    }
    else
    {
    E_102c317e:;
        t2 = arg1->f_6c;
        arg1->f_6c = (uint8_t)((uint8_t)(t2 | 0x80u));
    }
E_102c3188:;
    if (arg1->f_126 != 2u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | arg1->f_126));
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | arg1->f_126));
    E_102c3193:;
        arg1->f_12b = (uint8_t)4u;
    }
E_102c319a:;
    if (((uint8_t)ecx) == 0u)
    {
    E_102c319e:;
        t4 = arg1->f_127;
        if (((uint8_t)t4) >= 8u)
        {
        E_102c31a7:;
            arg1->f_12b = (uint8_t)2u;
        }
    }
E_102c31ae:;
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_filler_native(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)png_set_filler_native(((a0) == 0x102c317eu ? 1u : (a0) == 0x102c3184u ? 2u : (a0) == 0x102c3188u ? 3u : (a0) == 0x102c3193u ? 4u : (a0) == 0x102c319au ? 5u : (a0) == 0x102c319eu ? 6u : (a0) == 0x102c31a7u ? 7u : (a0) == 0x102c31aeu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102c3162_2 *)(uintptr_t)(a2), (a3), (a4), (a5)))
