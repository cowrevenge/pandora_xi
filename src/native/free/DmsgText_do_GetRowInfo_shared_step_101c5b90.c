/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_GetRowInfo_shared_step_101c5b90.h"

uint32_t DmsgText_do_GetRowInfo_shared_step(unsigned char *self, uint32_t index, uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
/* The original never writes edx, so leave it unchanged. */
    *out_edx = in_edx;

    if ((int32_t)index < 0)
    {
        return 0u;
    }

    const uint32_t base = xi_ld32(self + (0));
    *out_ecx = base; /* original: mov ecx, dword ptr [ecx] */

    const uint32_t offset = index << 4;
    return xi_ld32(XI_PTR(unsigned char *, base + offset));
    return 0u;
}
