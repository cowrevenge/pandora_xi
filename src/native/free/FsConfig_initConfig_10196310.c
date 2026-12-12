/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_initConfig_10196310.h"

uint32_t FsConfig_initConfig(unsigned char *self, uint32_t esi, uint32_t in_edx, uint32_t saved_esi, uint32_t *out_esi)
{
if (xi_ld8(self + (4)) == 0u)
    {
        const uint32_t v = ((uint32_t (*)(void))(uintptr_t)0x10196540u)();

        /* Restore esi exactly as the original push/pop does around the call. */
        *out_esi = saved_esi;

        if ((int32_t)v >= 0)
        {
            xi_st32(self + (16), (uint32_t)(v));
        }
    }

    /* If no call occurred, in_edx is left untouched, matching the original. */
    return xi_ld32(self + (16));
    return 0u;
}
