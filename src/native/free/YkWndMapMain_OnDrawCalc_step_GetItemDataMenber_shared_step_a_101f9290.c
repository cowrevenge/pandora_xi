/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a_101f9290.h"

uint32_t YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a(unsigned char *self, uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t o = xi_ld32(self + (1720)) | 0xFFF00000u;
    const uint32_t cl = (o == 0xFFFFFFFFu) ? 1u : 0u;

    /* Original leaves ecx == cl and does not modify edx. */
    *out_ecx = cl;
    *out_edx = in_edx;

    return (o & 0xFFFFFF00u) | cl;
    return 0u;
}
