/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PolCallBack_1015d7f0.h"

void PolCallBack(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    eax = in_eax;
    ecx = 0u;
    edx = in_edx;
L_1015d7f7: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx), (uint8_t)((uint8_t)(t1 >> 5u | t1 << 3u)));
    if ((int32_t)(ecx + 1u) < 5120)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t1 << 3u);
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | (uint8_t)(t1 >> 5u | t1 << 3u);
        goto L_1015d7f7;
    }
    edx = (edx & 0xffffff00u) | (uint8_t)(t1 >> 5u | t1 << 3u);
    *out_edx = edx;
    return;
}
