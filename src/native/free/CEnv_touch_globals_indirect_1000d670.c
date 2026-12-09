/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnv_touch_globals_indirect_1000d670.h"

uint32_t CEnv_touch_globals_indirect(uint32_t edx)
{
uint32_t eax = (XI_GLOBAL(uint32_t, 0x104566E8u));
    eax = (eax & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (8));

    /* edx is not written by the original; leave it unchanged. */
    return eax;
    return eax;
}
