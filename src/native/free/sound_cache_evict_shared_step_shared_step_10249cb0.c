/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10249cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_cache_evict_shared_step_shared_step_10249cb0.h"

void sound_cache_evict_shared_step_shared_step(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if (arg1 != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690fcu));
L_10249cbd: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) > (int32_t)arg1)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(ecx - 1u));
            }
        }
        if (eax + 0xcu < (XI_GLOBAL(uint32_t, 0x106690fcu)) + 0x108u)
        {
            eax = eax + 0xcu;
            goto L_10249cbd;
        }
    }
    return;
}
