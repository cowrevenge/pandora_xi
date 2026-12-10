/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_job_level_100f0fb0.h"

uint32_t get_job_level(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100f0fe0;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 >= 0x10u) goto L_100f0fcf;
    return xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 + 0x1a628u));
L_100f0fcf: ;
    if ((uint8_t)arg1 >= 0x18u)
    {
        eax = arg1;
        goto L_100f0fe0;
    }
    return xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 + 0x1a660u));
L_100f0fe0: ;
    return eax & 0xffffff00u;
    return eax;
}
