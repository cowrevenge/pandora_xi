/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BumpmapShader_source_length_10177350.h"

uint32_t BumpmapShader_source_length(unsigned char *self, uint32_t in_df)
{
uint32_t edi = xi_ld32(self + (4));
    uint32_t ecx = 0xFFFFFFFFu;
    const int df = in_df;

    while (ecx != 0u)
    {
        uint8_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));

        if (df)
            edi -= 1u;
        else
            edi += 1u;

        ecx -= 1u;

        if (b == 0u)
            break;
    }

    return ~ecx - 1u;
    return 0u;
}
