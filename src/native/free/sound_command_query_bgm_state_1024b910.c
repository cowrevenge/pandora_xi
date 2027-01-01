/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_query_bgm_state_1024b910.h"

uint32_t sound_command_query_bgm_state(uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u)) + 0x94u)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u)) + 0x94u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u)) + 0x94u));
        ecx = (XI_GLOBAL(uint32_t, 0x106690b8u));
        if ((int32_t)eax >= 1024)
        {
            edx = in_edx;
        }
        else
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x98u));
            t2 = (XI_GLOBAL(uint32_t, 0x106690bcu));
            xi_st32(XI_PTR(unsigned char *, eax * 4u + t2), (uint32_t)(t1));
            edx = t2;
        }
    }
    *out_edx = edx;
    return eax;
}
