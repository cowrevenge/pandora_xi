/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10317480_10317480.h"

uint32_t fn_10317480(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((arg1 & 3u) == 0u)
    {
        ecx = arg1;
        goto L_103174a0;
    }
    eax = in_eax;
    ecx = arg1;
L_1031748c: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        ecx = ecx + 1u;
        edx = in_edx;
        goto L_103174d3;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    ecx = ecx + 1u;
    if ((ecx & 3u) != 0u) goto L_1031748c;
L_103174a0: ;
    if (((~xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 0x7efefeffu) & 0x81010100u) == 0u)
    {
        ecx = ecx + 4u;
        goto L_103174a0;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 0x7efefeffu;
    ecx = ecx + 4u;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (-4)) == 0u) goto L_103174f1;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
    if ((uint8_t)(eax >> 8u) == 0u) goto L_103174e7;
    if ((eax & 0xff0000u) == 0u) goto L_103174dd;
    if ((eax & 0xff000000u) == 0u) goto L_103174d3;
    goto L_103174a0;
L_103174d3: ;
    *out_edx = edx;
    return ecx - 1u - arg1;
L_103174dd: ;
    *out_edx = edx;
    return ecx - 2u - arg1;
L_103174e7: ;
    *out_edx = edx;
    return ecx - 3u - arg1;
L_103174f1: ;
    *out_edx = edx;
    return ecx - 4u - arg1;
    return eax;
}
