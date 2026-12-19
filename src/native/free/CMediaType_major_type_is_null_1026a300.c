/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_major_type_is_null_1026a300.h"

uint32_t CMediaType_major_type_is_null(unsigned char *self, uint32_t in_df, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t src = 0u;
src = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    uint32_t dst = 0x1034a118u;
    uint32_t count = 4u;
    uint32_t zf = 1u;
    const uint32_t step = in_df ? 0xFFFFFFFCu : 4u;

    while (count != 0u)
    {
        uint32_t a = xi_ld32(XI_PTR(unsigned char *, src) + (0));
        uint32_t b = xi_ld32(XI_PTR(unsigned char *, dst) + (0));

        zf = (a == b) ? 1u : 0u;

        src += step;
        dst += step;
        --count;

        if (!zf)
        {
            break;
        }
    }

    *out_ecx = count;
    *out_edx = (*out_edx);

    return zf ? 0u : 1u;
    return 0u;
}
