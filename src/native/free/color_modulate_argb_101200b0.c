/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101200b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "color_modulate_argb_101200b0.h"

uint32_t color_modulate_argb(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if ((arg1 >> 0x18u) * (arg2 >> 0x18u) >> 7u <= 0xffu)
    {
        esi = (arg1 >> 0x18u) * (arg2 >> 0x18u) >> 7u;
    }
    else
    {
        esi = 0xffu;
    }
    t1 = (uint8_t)(arg1 >> 0x10u) * (uint8_t)(arg2 >> 0x10u) >> 7u;
    if (t1 <= 0xffu)
    {
        edi = t1;
    }
    else
    {
        edi = 0xffu;
    }
    if ((uint8_t)(arg1 >> 8u) * (uint8_t)(arg2 >> 8u) >> 7u <= 0xffu)
    {
        edx = (uint8_t)(arg1 >> 8u) * (uint8_t)(arg2 >> 8u) >> 7u;
    }
    else
    {
        edx = 0xffu;
    }
    t2 = (uint8_t)arg1 * (uint8_t)arg2 >> 7u;
    if (t2 <= 0xffu)
    {
        ecx = t2;
    }
    else
    {
        ecx = 0xffu;
    }
    *out_edx = (uint8_t)edx;
    return (((uint8_t)edi | esi << 8u) << 8u | (uint8_t)edx) << 8u | (uint8_t)ecx;
    return 0u;
}
