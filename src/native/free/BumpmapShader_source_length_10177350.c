/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177350 */
#define XI_TYPED
#include "BumpmapShader_source_length_10177350.h"

uint32_t BumpmapShader_source_length(struct o_10177350_0 *self, uint32_t in_df)
{
    uintptr_t edi = (uintptr_t)self->f_4;
    uint32_t ecx = 0xFFFFFFFFu;
    uint32_t df = in_df;
    while (ecx != 0u)
    {
        uint8_t b = ((struct o_10177350_v2 *)edi)->f_0_1;
        if (df)
        {
            edi = (uint32_t)edi - (1u);
        }
        else
        {
            edi = (uint32_t)edi + (1u);
        }
        ecx -= 1u;
        if (b == 0u)
        {
            break;
        }
    }
    return (~ecx) - 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BumpmapShader_source_length(a0, a1) BumpmapShader_source_length((struct o_10177350_0 *)(uintptr_t)(a0), (a1))
