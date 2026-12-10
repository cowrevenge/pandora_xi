/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_job_master_level_100f0ff0.h"

uint32_t get_job_master_level(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100f100f;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 >= 0x18u)
    {
        eax = arg1;
        goto L_100f100f;
    }
    return xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 + 0x1a67cu));
L_100f100f: ;
    return eax & 0xffffff00u;
    return eax;
}
