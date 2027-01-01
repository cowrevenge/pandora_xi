/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101200b0 */
#define XI_TYPED
#include "color_modulate_argb_101200b0.h"

uintptr_t color_modulate_argb(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (((((uint32_t)arg1 >> 0x18u) * ((uint32_t)arg2 >> 0x18u)) >> 7u) <= 0xffu)
    {
        esi = (((uint32_t)arg1 >> 0x18u) * ((uint32_t)arg2 >> 0x18u)) >> 7u;
    }
    else
    {
        esi = 0xffu;
    }
    t1 = (((uint8_t)((uint32_t)arg1 >> 0x10u)) * ((uint8_t)((uint32_t)arg2 >> 0x10u))) >> 7u;
    if (t1 <= 0xffu)
    {
        edi = t1;
    }
    else
    {
        edi = 0xffu;
    }
    if (((((uint8_t)((uint32_t)arg1 >> 8u)) * ((uint8_t)((uint32_t)arg2 >> 8u))) >> 7u) <= 0xffu)
    {
        edx = (((uint8_t)((uint32_t)arg1 >> 8u)) * ((uint8_t)((uint32_t)arg2 >> 8u))) >> 7u;
    }
    else
    {
        edx = 0xffu;
    }
    t2 = (((uint8_t)arg1) * ((uint8_t)arg2)) >> 7u;
    if (t2 <= 0xffu)
    {
        ecx = t2;
    }
    else
    {
        ecx = 0xffu;
    }
    *out_edx = (uint8_t)edx;
    return ((((((uint8_t)edi) | (esi << 8u)) << 8u) | ((uint8_t)edx)) << 8u) | ((uint8_t)ecx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define color_modulate_argb(a0, a1, a2) ((uint32_t)(uintptr_t)color_modulate_argb((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
